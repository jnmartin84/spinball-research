#!/usr/bin/env python3
"""c2host: translate the recovered 68000 C (recovered/*.c) into host C.

The recovered sources stay the only source of the game logic. They are read
by clang's 68000 front end, so every type, implicit conversion and integer
promotion is decided exactly as the 68000 target defines it. This tool walks
clang's JSON syntax tree and writes C for the host computer in which:

- every object except a function's own scalar locals lives in the emulated
  68000 address space (ROM, RAM, hardware ports) and is read and written
  through the big-endian accessors in sb_mem.h;
- pointers are 32-bit 68000 addresses held in uint32_t;
- structure layouts follow the Microtec 68000 rules: anything wider than a
  byte is aligned to two bytes, bit fields are allocated from the most
  significant bit;
- functions are called directly when the callee is named, and through the
  runtime's address table when called through a pointer.

Locals whose address is taken, and all local arrays, structures and unions,
are placed on an emulated stack in 68000 RAM, as the original code had them.

Each generated file carries #line directives, so compiler messages and the
debugger point at the recovered source lines.
"""
import argparse
import hashlib
import json
import os
from pathlib import Path
import re
import subprocess
import sys

ROOT = Path(__file__).resolve().parents[2]
RECOVERED = ROOT / 'recovered'
COMPAT = Path(__file__).resolve().parent / 'm68k_compat.h'


class TranslateError(Exception):
    pass


# ---------------------------------------------------------------------------
# Types

class Type:
    vol = False
    const = False

    def qualified(self, vol=False, const=False):
        if not vol and not const:
            return self
        copy = object.__new__(type(self))
        copy.__dict__.update(self.__dict__)
        copy.vol = self.vol or vol
        copy.const = self.const or const
        return copy


class Void(Type):
    size = 0
    align = 1

    def __repr__(self):
        return 'void'


class Int(Type):
    def __init__(self, size, signed):
        self.size = size
        self.signed = signed
        self.align = 1 if size == 1 else 2

    def __repr__(self):
        return ('s' if self.signed else 'u') + str(self.size * 8)


class Ptr(Type):
    size = 4
    align = 2

    def __init__(self, to):
        self.to = to

    def __repr__(self):
        return f'ptr({self.to!r})'


class Arr(Type):
    def __init__(self, of, count):
        self.of = of
        self.count = count

    @property
    def size(self):
        return self.of.size * (self.count or 0)

    @property
    def align(self):
        return self.of.align

    def __repr__(self):
        return f'arr({self.of!r},{self.count})'


class Fn(Type):
    size = 0
    align = 1

    def __init__(self, ret, params, variadic):
        self.ret = ret
        self.params = params        # list of Type, or None when unprototyped
        self.variadic = variadic

    def __repr__(self):
        return f'fn({self.ret!r},{self.params!r})'


class Field:
    def __init__(self, name, type_, offset, shift=None, width=None):
        self.name = name
        self.type = type_
        self.offset = offset
        self.shift = shift          # bit position of the field's lowest bit within its unit
        self.width = width          # None for ordinary fields


class Rec(Type):
    def __init__(self, kind, key, node, tu):
        self.kind = kind            # 'struct' or 'union'
        self.key = key
        self.node = node
        self.tu = tu
        self._fields = None

    def _layout(self):
        if self._fields is not None:
            return
        if self.node is None:
            raise TranslateError(f'incomplete {self.kind} {self.key}')
        fields = []
        offset = 0
        size = 0
        align = 1
        unit_start = None
        unit_size = 0
        bits_used = 0
        for child in self.node.get('inner', []):
            if child.get('kind') != 'FieldDecl':
                continue
            field_type = self.tu.parse_type(child['type'])
            if child.get('isBitfield'):
                width = int(self.tu.constant_value(child['inner'][0]))
                unit = field_type.size
                if self.kind == 'union':
                    fields.append(Field(child.get('name', ''), field_type, 0, unit * 8 - width, width))
                    size = max(size, unit)
                    align = max(align, field_type.align)
                    continue
                if unit_start is None or unit_size != unit or bits_used + width > unit * 8:
                    if unit_start is not None:
                        offset = unit_start + unit_size
                    offset = align_up(offset, field_type.align)
                    unit_start = offset
                    unit_size = unit
                    bits_used = 0
                if width == 0:
                    offset = unit_start + unit_size
                    unit_start = None
                    continue
                shift = unit * 8 - bits_used - width
                bits_used += width
                fields.append(Field(child.get('name', ''), field_type, unit_start, shift, width))
                align = max(align, field_type.align)
                size = max(size, unit_start + unit_size)
                continue
            if unit_start is not None:
                offset = unit_start + unit_size
                unit_start = None
            if self.kind == 'union':
                fields.append(Field(child.get('name', ''), field_type, 0))
                size = max(size, field_type.size)
            else:
                offset = align_up(offset, field_type.align)
                fields.append(Field(child.get('name', ''), field_type, offset))
                offset += field_type.size
                size = max(size, offset)
            align = max(align, field_type.align)
        self._fields = fields
        self._size = align_up(size, align)
        self._align = align

    @property
    def fields(self):
        self._layout()
        return self._fields

    @property
    def size(self):
        self._layout()
        return self._size

    @property
    def align(self):
        self._layout()
        return self._align

    def field(self, name):
        for field in self.fields:
            if field.name == name:
                return field
        raise TranslateError(f'no field {name} in {self.kind} {self.key}')

    def __repr__(self):
        return f'{self.kind} {self.key}'


def align_up(value, align):
    return (value + align - 1) // align * align


INT_NAMES = {
    'char': (1, True), 'signed char': (1, True), 'unsigned char': (1, False),
    'short': (2, True), 'short int': (2, True), 'signed short': (2, True),
    'signed short int': (2, True), 'unsigned short': (2, False), 'unsigned short int': (2, False),
    'int': (4, True), 'signed': (4, True), 'signed int': (4, True),
    'unsigned': (4, False), 'unsigned int': (4, False),
    'long': (4, True), 'long int': (4, True), 'signed long': (4, True), 'signed long int': (4, True),
    'unsigned long': (4, False), 'unsigned long int': (4, False),
    'long long': (8, True), 'unsigned long long': (8, False),
}
SPEC_WORDS = {'signed', 'unsigned', 'char', 'short', 'int', 'long', 'void'}
QUAL_WORDS = {'const', 'volatile', 'register', 'restrict'}

TOKEN_RE = re.compile(r'\s*(?:(\((?:unnamed|anonymous)[^)]*\))|([A-Za-z_][A-Za-z_0-9]*)|(\.\.\.)|(\d+)|([*()\[\],]))')


def tokenize_type(text):
    tokens = []
    pos = 0
    text = text.strip()
    while pos < len(text):
        match = TOKEN_RE.match(text, pos)
        if not match or match.end() == pos:
            raise TranslateError(f'cannot tokenize type {text!r} at {pos}')
        anon, word, dots, number, punct = match.groups()
        if anon:
            tokens.append(('anon', anon))
        elif word:
            tokens.append(('word', word))
        elif dots:
            tokens.append(('punct', '...'))
        elif number:
            tokens.append(('num', int(number)))
        else:
            tokens.append(('punct', punct))
        pos = match.end()
    return tokens


class TypeParser:
    def __init__(self, tu, tokens):
        self.tu = tu
        self.tokens = tokens
        self.pos = 0

    def peek(self, offset=0):
        index = self.pos + offset
        return self.tokens[index] if index < len(self.tokens) else (None, None)

    def take(self):
        token = self.peek()
        self.pos += 1
        return token

    def expect(self, value):
        token = self.take()
        if token[1] != value:
            raise TranslateError(f'expected {value!r}, got {token!r}')

    def done(self):
        return self.pos >= len(self.tokens)

    def qualifiers(self):
        vol = const = False
        while self.peek()[0] == 'word' and self.peek()[1] in QUAL_WORDS:
            word = self.take()[1]
            vol |= word == 'volatile'
            const |= word == 'const'
        return vol, const

    def base(self):
        vol = const = False
        words = []
        result = None
        while True:
            kind, value = self.peek()
            if kind != 'word':
                break
            if value in QUAL_WORDS:
                self.take()
                vol |= value == 'volatile'
                const |= value == 'const'
            elif value in SPEC_WORDS:
                self.take()
                words.append(value)
            elif value in ('struct', 'union', 'enum'):
                self.take()
                name_kind, name = self.take()
                if value == 'enum':
                    result = Int(4, True)
                else:
                    result = self.tu.record(value, name, anonymous=name_kind == 'anon')
            elif not words and result is None:
                self.take()
                result = self.tu.typedef(value)
            else:
                break
        if result is None:
            text = ' '.join(words)
            if text == 'void':
                result = Void()
            elif text in INT_NAMES:
                result = Int(*INT_NAMES[text])
            else:
                raise TranslateError(f'unknown base type {text!r}')
        return result.qualified(vol, const)

    def declarator(self, base):
        result = base
        while self.peek() == ('punct', '*'):
            self.take()
            vol, const = self.qualifiers()
            result = Ptr(result).qualified(vol, const)
        if self.peek() == ('punct', '(') and self.peek(1) in (('punct', '*'), ('punct', '('), ('punct', '[')):
            self.take()
            start = self.pos
            depth = 1
            while depth:
                kind, value = self.take()
                if value == '(':
                    depth += 1
                elif value == ')':
                    depth -= 1
            inner = self.tokens[start:self.pos - 1]
            result = self.suffixes(result)
            inner_parser = TypeParser(self.tu, inner)
            result = inner_parser.declarator(result)
            if not inner_parser.done():
                raise TranslateError(f'unparsed declarator tokens {inner[inner_parser.pos:]}')
            return result
        return self.suffixes(result)

    def suffixes(self, result):
        suffixes = []
        while self.peek() in (('punct', '['), ('punct', '(')):
            if self.take()[1] == '[':
                count = None
                if self.peek()[0] == 'num':
                    count = self.take()[1]
                self.expect(']')
                suffixes.append(('array', count))
            else:
                suffixes.append(('function', self.parameters()))
        for kind, value in reversed(suffixes):
            if kind == 'array':
                result = Arr(result, value)
            else:
                params, variadic = value
                result = Fn(result, params, variadic)
        return result

    def parameters(self):
        if self.peek() == ('punct', ')'):
            self.take()
            return None, False
        if self.peek() == ('word', 'void') and self.peek(1) == ('punct', ')'):
            self.take()
            self.take()
            return [], False
        params = []
        variadic = False
        while True:
            if self.peek() == ('punct', '...'):
                self.take()
                variadic = True
            else:
                params.append(self.declarator(self.base()))
            token = self.take()
            if token[1] == ')':
                break
            if token[1] != ',':
                raise TranslateError(f'bad parameter list near {token!r}')
        return params, variadic


# ---------------------------------------------------------------------------
# Translation unit: declarations from clang's JSON syntax tree

class Unit:
    def __init__(self, source, ast, symbols, functions):
        self.source = source
        self.ast = ast
        self.symbols = symbols
        self.function_addresses = functions
        self.records = {}           # ('struct', name) -> node with definition
        self.anonymous = {}         # 'file:line:col' -> node
        self.record_types = {}
        self.typedefs = {}
        self.enum_values = {}
        self.decls = {}             # id -> node for globals and functions
        self.type_cache = {}
        self.index(ast)

    def index(self, node):
        kind = node.get('kind')
        if kind == 'RecordDecl' and node.get('completeDefinition'):
            if node.get('name'):
                self.records[(node['tagUsed'], node['name'])] = node
            location = node.get('_locstr')
            if location:
                self.anonymous[location] = node
        elif kind == 'TypedefDecl':
            self.typedefs[node['name']] = node['type']
        elif kind == 'EnumConstantDecl':
            value = 0
            if node.get('inner'):
                value = int(self.constant_value(node['inner'][0]))
            else:
                value = self._next_enum
            self.enum_values[node['id']] = value
            self._next_enum = value + 1
        elif kind == 'EnumDecl':
            self._next_enum = 0
        if kind in ('VarDecl', 'FunctionDecl'):
            self.decls[node['id']] = node
        for child in node.get('inner', []):
            self.index(child)

    def constant_value(self, node):
        if 'value' in node:
            return node['value']
        for child in node.get('inner', []):
            return self.constant_value(child)
        raise TranslateError('constant without value')

    def record(self, kind, name, anonymous=False):
        key = (kind, name)
        if key not in self.record_types:
            if anonymous:
                location = re.search(r'at (.*)\)$', name).group(1)
                node = self.anonymous.get(location)
                if node is None:
                    # clang spells the path as it was opened; compare by basename too.
                    tail = location.split('/')[-1]
                    for loc, candidate in self.anonymous.items():
                        if loc.split('/')[-1] == tail:
                            node = candidate
                            break
                if node is None:
                    raise TranslateError(f'anonymous record not found: {name}')
                display = f'anon_{tail_name(location)}'
            else:
                node = self.records.get(key)
                display = name
            self.record_types[key] = Rec(kind, display, node, self)
        return self.record_types[key]

    def typedef(self, name):
        if name not in self.typedefs:
            raise TranslateError(f'unknown typedef {name}')
        return self.parse_type(self.typedefs[name])

    def parse_type(self, type_info):
        text = type_info.get('qualType') if isinstance(type_info, dict) else type_info
        if text not in self.type_cache:
            parser = TypeParser(self, tokenize_type(text))
            result = parser.declarator(parser.base())
            if not parser.done():
                raise TranslateError(f'unparsed type tokens in {text!r}')
            self.type_cache[text] = result
        return self.type_cache[text]

    def address_of_symbol(self, name):
        if name in self.function_addresses:
            return self.function_addresses[name]
        if name in self.symbols:
            return self.symbols[name]
        raise TranslateError(f'no address recorded for symbol {name}')


def tail_name(location):
    file, line, col = location.rsplit(':', 2)
    return f'{Path(file).stem}_{line}_{col}'


def annotate_locations(ast):
    """Give every node its expansion file/line. clang's JSON omits a file or
    line that equals the previously printed one, so walk in print order."""
    state = {'file': None, 'line': None}

    def bare(loc):
        if not loc:
            return None
        if 'file' in loc:
            state['file'] = loc['file']
        if 'line' in loc:
            state['line'] = loc['line']
        if 'col' not in loc and 'line' not in loc and 'file' not in loc:
            return None
        return state['file'], state['line'], loc.get('col')

    def location(loc):
        if not loc:
            return None
        if 'spellingLoc' in loc or 'expansionLoc' in loc:
            bare(loc.get('spellingLoc'))
            return bare(loc.get('expansionLoc'))
        return bare(loc)

    def walk(node):
        loc = location(node.get('loc'))
        rng = node.get('range') or {}
        begin = location(rng.get('begin'))
        location(rng.get('end'))
        where = begin or loc
        if where:
            node['_file'], node['_line'] = where[0], where[1]
        if loc and node.get('kind') == 'RecordDecl':
            node['_locstr'] = f'{loc[0]}:{loc[1]}:{loc[2]}'
        for child in node.get('inner', []):
            walk(child)

    walk(ast)


# ---------------------------------------------------------------------------
# Expressions

HOST_INT = {(1, True): 'int8_t', (1, False): 'uint8_t', (2, True): 'int16_t', (2, False): 'uint16_t',
            (4, True): 'int32_t', (4, False): 'uint32_t', (8, True): 'int64_t', (8, False): 'uint64_t'}


def ctype(type_):
    if isinstance(type_, Int):
        return HOST_INT[(type_.size, type_.signed)]
    if isinstance(type_, Ptr):
        return 'uint32_t'
    if isinstance(type_, Void):
        return 'void'
    raise TranslateError(f'no host scalar type for {type_!r}')


def scalar(type_):
    return isinstance(type_, (Int, Ptr))


class LValue:
    """Where an object lives: a host local ('host'), guest memory ('mem')
    or a bit field inside a guest memory unit ('bit')."""

    def __init__(self, kind, type_, code, field=None):
        self.kind = kind
        self.type = type_
        self.code = code
        self.field = field


SIMPLE_RE = re.compile(r'^(?:[A-Za-z_][A-Za-z_0-9]*|0x[0-9a-f]+u?|\d+u?)(?: [+-] (?:0x[0-9a-f]+u?|\d+u?))?$')


def is_simple(code):
    return bool(SIMPLE_RE.match(code))


def literal(value, type_):
    value = int(value)
    size = type_.size if isinstance(type_, Int) else 4
    signed = type_.signed if isinstance(type_, Int) else False
    mask = (1 << (size * 8)) - 1
    value &= mask
    if signed and value >> (size * 8 - 1):
        value -= 1 << (size * 8)
    text = str(abs(value)) if abs(value) < 10 else hex(abs(value))
    if not signed:
        text += 'u'
    if value < 0:
        if size == 4 and value == -(1 << 31):
            return '(-0x7fffffff - 1)'
        text = '-' + text
    if size == 8:
        text += 'll'
    if isinstance(type_, Int) and size < 4:
        return f'({ctype(type_)}){text}'
    return text


ASSIGN_OPS = {'*=': '*', '/=': '/', '%=': '%', '+=': '+', '-=': '-', '<<=': '<<', '>>=': '>>',
              '&=': '&', '^=': '^', '|=': '|'}


class FunctionWriter:
    def __init__(self, unit, node, lines):
        self.unit = unit
        self.node = node
        self.name = node['name']
        self.type = unit.parse_type(node['type'])
        self.temp_counter = 0
        self.locals = {}            # decl id -> ('host', name, type) or ('frame', addrname, type)
        self.frame_size = 0
        self.frame_vars = {}
        self.poll = False
        self.lines = lines
        self.called = {}            # name -> function type for declarations
        self.out = []
        self.last_line = None
        self.order_notes = []

    # -- helpers -------------------------------------------------------------

    def temp(self, stem='t'):
        self.temp_counter += 1
        return f'__{stem}{self.temp_counter}'

    def type_of(self, node):
        return self.unit.parse_type(node['type'])

    def frame_slot(self, size, align=2):
        self.frame_size = align_up(self.frame_size, max(2, align))
        offset = self.frame_size
        self.frame_size += max(size, 1)
        self.frame_size = align_up(self.frame_size, 2)
        return offset

    def static_array_base(self, node):
        """Is node an array object with static storage (a global, an array
        member of one, or a row of a static array)?"""
        kind = node.get('kind')
        if kind == 'ParenExpr':
            return self.static_array_base(node['inner'][0])
        if kind == 'DeclRefExpr':
            ref = node['referencedDecl']
            return ref['kind'] == 'VarDecl' and ref['id'] not in self.locals
        if kind == 'MemberExpr':
            return not node.get('isArrow') and self.static_array_base(node['inner'][0])
        if kind == 'ArraySubscriptExpr':
            first, second = node['inner']
            base = first if not isinstance(self.type_of(second), Ptr) else second
            if base.get('kind') == 'ImplicitCastExpr' and base.get('castKind') == 'ArrayToPointerDecay':
                return self.static_array_base(base['inner'][0])
        return False

    def word_indexed(self, base):
        """MCC68K indexes a static array of under 32767 bytes with a word index
        (long arr[8191] uses lsl.w and (a0,d0.w),
        arr[8192] and open, local, pointer and pointer-member arrays use longs)."""
        if base.get('kind') != 'ImplicitCastExpr' or base.get('castKind') != 'ArrayToPointerDecay':
            return False
        array = self.type_of(base['inner'][0])
        return (isinstance(array, Arr) and array.count and array.size < 32767
                and self.static_array_base(base['inner'][0]))

    def guest_symbol(self, name):
        return self.unit.address_of_symbol(name)

    # -- loads and stores ----------------------------------------------------

    def access_name(self, type_, mode):
        if isinstance(type_, Ptr):
            return f'M{mode}_U32'
        if isinstance(type_, Int):
            return f'M{mode}_{"S" if type_.signed else "U"}{type_.size * 8}'
        raise TranslateError(f'non-scalar memory access {type_!r}')

    def load(self, lv):
        if lv.kind == 'host':
            return lv.code
        mode = 'V' if (self.poll or lv.type.vol) else ''
        if lv.kind == 'mem':
            return f'{self.access_name(lv.type, mode)}({lv.code})'
        field = lv.field
        unit = Int(field.type.size, False)
        raw = f'{self.access_name(unit, mode)}({lv.code})'
        mask = (1 << field.width) - 1
        value = f'(({raw} >> {field.shift}) & {hex(mask)}u)'
        if field.type.signed:
            sign = 1 << (field.width - 1)
            value = f'(({value} ^ {hex(sign)}u) - {hex(sign)}u)'
        return f'({ctype(field.type)}){value}'

    def store(self, lv, value):
        """Statement that stores an already converted value."""
        if lv.kind == 'host':
            return f'{lv.code} = {value}'
        if lv.kind == 'mem':
            size = 4 if isinstance(lv.type, Ptr) else lv.type.size
            return f'M_W{size * 8}({lv.code}, {value})'
        field = lv.field
        unit = Int(field.type.size, False)
        mask = ((1 << field.width) - 1) << field.shift
        full = (1 << (field.type.size * 8)) - 1
        # The value is computed before the unit is read: it may itself store
        # into the same unit (chained bit-field assignments).
        name = self.temp('b')
        old = f'{self.access_name(unit, "V" if lv.type.vol else "")}({lv.code})'
        new = f'(({old} & {hex(full & ~mask)}u) | (({name} << {field.shift}) & {hex(mask)}u))'
        return (f'({{ uint32_t {name} = (uint32_t)({value}); '
                f'M_W{field.type.size * 8}({lv.code}, ({ctype(unit)}){new}); }})')

    def bind_address(self, lv, pre):
        """Evaluate a memory lvalue's address once (for read-modify-write)."""
        if lv.kind == 'host' or is_simple(lv.code):
            return lv
        name = self.temp('a')
        pre.append(f'uint32_t {name} = {lv.code};')
        return LValue(lv.kind, lv.type, name, lv.field)

    # -- lvalues -------------------------------------------------------------

    def lvalue(self, node):
        kind = node['kind']
        if kind == 'ParenExpr':
            return self.lvalue(node['inner'][0])
        if kind == 'DeclRefExpr':
            ref = node['referencedDecl']
            type_ = self.type_of(node)
            if ref['id'] in self.locals:
                storage, name, _ = self.locals[ref['id']]
                if storage == 'host':
                    return LValue('host', type_, name)
                return LValue('mem', type_, name)
            if ref['kind'] in ('VarDecl',):
                return LValue('mem', type_, global_address(ref['name'], self.guest_symbol(ref['name'])))
            if ref['kind'] == 'FunctionDecl':
                return LValue('func', type_, ref['name'])
            raise TranslateError(f'unsupported reference {ref}')
        if kind == 'UnaryOperator' and node['opcode'] == '*':
            code, type_ = self.expr(node['inner'][0])
            if isinstance(type_.to if isinstance(type_, Ptr) else None, Fn):
                return LValue('funcptr', type_.to, code)
            return LValue('mem', self.type_of(node), code)
        if kind == 'MemberExpr':
            base = node['inner'][0]
            if node.get('isArrow'):
                code, base_type = self.expr(base)
                record = base_type.to
            else:
                base_lv = self.lvalue(base)
                if base_lv.kind != 'mem':
                    raise TranslateError('member of a non-memory object')
                code = base_lv.code
                record = base_lv.type
            field = record.field(node['name'])
            field_type = self.type_of(node)
            address = offset_code(code, field_offset(record, field))
            if field.width is not None:
                return LValue('bit', field_type, address, field)
            return LValue('mem', field_type, address)
        if kind == 'ArraySubscriptExpr':
            first, second = node['inner']
            code_a, type_a = self.expr(first)
            code_b, type_b = self.expr(second)
            if isinstance(type_b, Ptr):
                first, second = second, first
                code_a, type_a, code_b, type_b = code_b, type_b, code_a, type_a
            element = self.type_of(node)
            if self.word_indexed(first):
                # MCC68K scales the index of a small static array in 16 bits and
                # indexes with the sign-extended word, so only the index's low
                # word counts (probe: port/tools/c2host.py word_indexed).
                scaled = f'(uint32_t)(int32_t)(int16_t)(uint16_t)((uint32_t){wrap(code_b)} * {element_size(element)})'
                return LValue('mem', element, f'({code_a} + {scaled})')
            return LValue('mem', element, pointer_add(code_a, code_b, type_b, element))
        if kind == 'CallExpr':
            type_ = self.type_of(node)
            if isinstance(type_, Rec):
                slot = self.frame_slot(type_.size, type_.align)
                address = f'(__fp + {slot})'
                return LValue('mem', type_, f'({self.call(node, result_address=address)}, {address})')
        if kind in ('ImplicitCastExpr', 'CStyleCastExpr') and node['castKind'] in ('NoOp', 'LValueBitCast'):
            inner = self.lvalue(node['inner'][0])
            return LValue(inner.kind, self.type_of(node), inner.code, inner.field)
        raise TranslateError(f'unsupported lvalue {kind}')

    def address_of(self, lv):
        if lv.kind == 'mem':
            return lv.code
        if lv.kind == 'func':
            return routine_address(lv.code, self.guest_symbol(lv.code))
        if lv.kind == 'funcptr':
            return lv.code
        raise TranslateError(f'address of {lv.kind} object')

    # -- rvalues -------------------------------------------------------------

    def expr(self, node, used=True):
        kind = node['kind']
        handler = getattr(self, 'e_' + kind, None)
        if handler is None:
            raise TranslateError(f'unsupported expression {kind}')
        return handler(node, used)

    def e_ParenExpr(self, node, used):
        code, type_ = self.expr(node['inner'][0], used)
        return f'({code})', type_

    def e_ConstantExpr(self, node, used):
        if 'value' in node:
            type_ = self.type_of(node)
            return literal(node['value'], type_), type_
        return self.expr(node['inner'][0], used)

    def e_IntegerLiteral(self, node, used):
        type_ = self.type_of(node)
        return literal(node['value'], type_), type_

    def e_CharacterLiteral(self, node, used):
        type_ = self.type_of(node)
        return literal(node['value'], type_), type_

    def e_DeclRefExpr(self, node, used):
        ref = node['referencedDecl']
        if ref['kind'] == 'EnumConstantDecl':
            type_ = Int(4, True)
            return literal(self.unit.enum_values[ref['id']], type_), type_
        raise TranslateError(f'unexpected rvalue reference {ref}')

    def e_UnaryExprOrTypeTraitExpr(self, node, used):
        if node.get('name') != 'sizeof':
            raise TranslateError('unsupported type trait')
        if 'argType' in node:
            size = self.unit.parse_type(node['argType']).size
        else:
            size = self.type_of(node['inner'][0]).size
        return f'{size}u', self.type_of(node)

    def e_ImplicitCastExpr(self, node, used):
        return self.cast(node, used)

    def e_CStyleCastExpr(self, node, used):
        return self.cast(node, used)

    def cast(self, node, used):
        cast_kind = node['castKind']
        target = self.type_of(node)
        child = node['inner'][0]
        if cast_kind == 'LValueToRValue':
            lv = self.lvalue(child)
            if not scalar(lv.type):
                raise TranslateError(f'rvalue of aggregate {lv.type!r}')
            return self.load(lv), target
        if cast_kind == 'ArrayToPointerDecay':
            return self.address_of(self.lvalue(child)), target
        if cast_kind == 'FunctionToPointerDecay':
            return self.address_of(self.lvalue(child)), target
        if cast_kind == 'ToVoid':
            code, _ = self.expr(child, used=False)
            return f'(void)({code})', target
        code, source = self.expr(child)
        if cast_kind in ('NoOp', 'BitCast'):
            return code, target
        if cast_kind == 'NullToPointer':
            return '0u', target
        if cast_kind in ('IntegralCast', 'IntegralToPointer', 'PointerToIntegral', 'IntegralToBoolean'):
            if ctype(source) == ctype(target):
                return code, target
            return f'({ctype(target)})({code})', target
        raise TranslateError(f'unsupported cast {cast_kind}')

    def e_UnaryOperator(self, node, used):
        op = node['opcode']
        child = node['inner'][0]
        type_ = self.type_of(node)
        if op == '&':
            return self.address_of(self.lvalue(child)), type_
        if op in ('++', '--'):
            return self.increment(node, op, node.get('isPostfix', False), used)
        if op == '*':
            lv = self.lvalue(node)
            if lv.kind == 'funcptr':
                return lv.code, type_
            raise TranslateError('dereference in rvalue position')
        code, _ = self.expr(child)
        if op == '!':
            return f'!{wrap(code)}', type_
        if op in ('-', '~', '+'):
            return f'({ctype(type_)})({op}{wrap(code)})', type_
        raise TranslateError(f'unsupported unary {op}')

    def increment(self, node, op, postfix, used):
        lv = self.lvalue(node['inner'][0])
        type_ = lv.type
        step = type_.to.size if isinstance(type_, Ptr) else 1
        sign = '+' if op == '++' else '-'
        if lv.kind == 'host':
            if step == 1:
                return (f'{lv.code}{op}' if postfix else f'{op}{lv.code}'), type_
            if not used or not postfix:
                return f'({lv.code} {sign}= {step}u)', type_
            old = self.temp('o')
            return f'({{ uint32_t {old} = {lv.code}; {lv.code} = {old} {sign} {step}u; {old}; }})', type_
        pre = []
        lv = self.bind_address(lv, pre)
        old = self.temp('o')
        host = ctype(type_)
        pre.append(f'{host} {old} = {self.load(lv)};')
        new_value = f'({host})({old} {sign} {step})'
        if not used:
            pre.append(self.store(lv, new_value) + ';')
            return '({ ' + ' '.join(pre) + ' })', type_
        if postfix:
            pre.append(self.store(lv, new_value) + ';')
            pre.append(f'{old};')
        else:
            new = self.temp('n')
            pre.append(f'{host} {new} = {new_value};')
            pre.append(self.store(lv, new) + ';')
            pre.append(f'{new};')
        return '({ ' + ' '.join(pre) + ' })', type_

    def e_BinaryOperator(self, node, used):
        op = node['opcode']
        left, right = node['inner']
        type_ = self.type_of(node)
        if op == '=':
            return self.assign(node, used)
        if op == ',':
            code_l, _ = self.expr(left, used=False)
            code_r, type_r = self.expr(right, used)
            return f'({code_l}, {code_r})', type_r
        code_l, type_l = self.expr(left)
        code_r, type_r = self.expr(right)
        if op in ('&&', '||'):
            return f'({code_l} {op} {code_r})', type_
        prefix = ''
        if not pure_reads(left) and not pure_reads(right):
            # Both operands have side effects: MCC68K evaluates the right one
            # first (sub_DE816 calls its right-hand sub_DE774 first).
            first = self.temp('r')
            prefix = f'{ctype(type_r)} {first} = {code_r}; '
            code_r = first
            self.order_notes.append((node.get('_line'), op, 'right operand first'))
        elif not pure_reads(left) and reads_memory(right):
            # MCC68K performs the left operand's stores before reading the
            # right operand (sub_EB0EA relies on it). C leaves the order open,
            # so evaluate the left operand in a statement of its own first.
            first = self.temp('l')
            prefix = f'{ctype(type_l)} {first} = {code_l}; '
            code_l = first
            self.order_notes.append((node.get('_line'), op, 'left operand first'))
        code, result_type = self.binary(op, code_l, type_l, code_r, type_r, type_)
        if prefix:
            return f'({{ {prefix}{unwrap(code)}; }})', result_type
        return code, result_type

    def binary(self, op, code_l, type_l, code_r, type_r, type_):
        if op in ('+', '-') and (isinstance(type_l, Ptr) or isinstance(type_r, Ptr)):
            if isinstance(type_l, Ptr) and isinstance(type_r, Ptr):
                size = type_l.to.size
                diff = f'(int32_t)({code_l} - {code_r})'
                return (f'({diff} / {size})' if size != 1 else diff), type_
            if isinstance(type_r, Ptr):
                code_l, type_l, code_r, type_r = code_r, type_r, code_l, type_l
            if op == '+':
                return pointer_add(code_l, code_r, type_r, type_l.to), type_
            return pointer_add(code_l, code_r, type_r, type_l.to, negate=True), type_
        result = f'{wrap(code_l)} {op} {wrap(code_r)}'
        if op in ('==', '!=', '<', '>', '<=', '>='):
            return f'({result})', type_
        if isinstance(type_, Int) and type_.size < 4:
            return f'({ctype(type_)})({result})', type_
        return f'({result})', type_

    def assign(self, node, used):
        left, right = node['inner']
        type_ = self.type_of(node)
        if isinstance(type_, Rec):
            dest = self.lvalue(left)
            if right['kind'] == 'CallExpr':
                code = self.call(right, result_address=dest.code)
                return (code if not used else f'({code}, {dest.code})'), type_
            src = self.lvalue(strip_rvalue(right))
            code = f'sb_copy({dest.code}, {src.code}, {type_.size}u)'
            return code, type_
        lv = self.lvalue(left)
        value, _ = self.expr(right)
        if lv.kind == 'host':
            return f'({lv.code} = {value})', type_
        if not used:
            return self.store(lv, value), type_
        pre = []
        lv = self.bind_address(lv, pre)
        name = self.temp('v')
        pre.append(f'{ctype(type_)} {name} = {value};')
        pre.append(self.store(lv, name) + ';')
        pre.append(f'{name};')
        return '({ ' + ' '.join(pre) + ' })', type_

    def e_CompoundAssignOperator(self, node, used):
        op = ASSIGN_OPS[node['opcode']]
        left, right = node['inner']
        lv = self.lvalue(left)
        type_ = lv.type
        value, value_type = self.expr(right)
        pre = []
        if not pure_reads(right):
            # MCC68K evaluates a call (or other side effect) on the right
            # before it reads the target.
            first = self.temp('r')
            pre.append(f'{ctype(value_type)} {first} = {value};')
            value = first
        lv = self.bind_address(lv, pre)
        old = self.load(lv)
        if isinstance(type_, Ptr):
            new = pointer_add(old, value, value_type, type_.to, negate=op == '-')
        else:
            compute_lhs = self.unit.parse_type(node['computeLHSType'])
            compute_result = self.unit.parse_type(node['computeResultType'])
            lhs = old if ctype(compute_lhs) == ctype(type_) else f'({ctype(compute_lhs)}){old}'
            new = f'({ctype(compute_result)})({wrap(lhs)} {op} {wrap(value)})'
            if ctype(compute_result) != ctype(type_):
                new = f'({ctype(type_)}){new}'
        if lv.kind == 'host':
            code = f'({lv.code} = {new})'
            if pre:
                return '({ ' + ' '.join(pre) + f' {code}; }})', type_
            return code, type_
        if not used:
            pre.append(self.store(lv, new) + ';')
            if len(pre) == 1:
                return pre[0][:-1], type_
            return '({ ' + ' '.join(pre) + ' })', type_
        name = self.temp('v')
        pre.append(f'{ctype(type_)} {name} = {new};')
        pre.append(self.store(lv, name) + ';')
        pre.append(f'{name};')
        return '({ ' + ' '.join(pre) + ' })', type_

    def e_ConditionalOperator(self, node, used):
        cond, then, other = node['inner']
        code_c, _ = self.expr(cond)
        void = isinstance(self.type_of(node), Void)
        code_t, type_t = self.expr(then, used or not void)
        code_o, _ = self.expr(other, used or not void)
        return f'({code_c} ? {code_t} : {code_o})', self.type_of(node)

    def e_CallExpr(self, node, used):
        type_ = self.type_of(node)
        if isinstance(type_, Rec):
            lv = self.lvalue(node)
            return lv.code, type_
        return self.call(node), type_

    def call(self, node, result_address=None):
        callee = node['inner'][0]
        args = node['inner'][1:]
        target = strip_decay(callee)
        if target['kind'] == 'DeclRefExpr' and target['referencedDecl']['kind'] == 'FunctionDecl':
            name = target['referencedDecl']['name']
            if name == '__mcc_asm':
                return self.inline_asm(node)
            function_type = self.unit.parse_type(target['type'])
            decl = self.unit.decls.get(target['referencedDecl']['id'], {})
            names = [p.get('name', '') for p in decl.get('inner', []) if p.get('kind') == 'ParmVarDecl']
            self.called[name] = (function_type, names, relative(self.unit.source))
            prefix = f'sb_{name}'
        else:
            code, pointer_type = self.expr(callee)
            function_type = pointer_type.to
            prefix = f'(({host_function_type(function_type)})sb_resolve({code}))'
        codes = []
        if isinstance(function_type.ret, Rec):
            if result_address is None:
                slot = self.frame_slot(function_type.ret.size, function_type.ret.align)
                result_address = f'(__fp + {slot})'
            codes.append(result_address)
        arg_codes = []
        for arg in args:
            arg_type = self.type_of(arg)
            if isinstance(arg_type, Rec):
                # A small structure travels as its raw big-endian bytes.
                small_record_type(arg_type)
                lv = self.lvalue(strip_rvalue(arg))
                arg_codes.append((f'{self.access_name(Int(arg_type.size, False), "")}({lv.code})',
                                  Int(arg_type.size, False)))
                continue
            arg_codes.append(self.expr(arg))
        if len(args) > 1 and any(not pure_reads(arg) for arg in args):
            # MCC68K pushes, and so evaluates, arguments from last to first
            # (sub_F5C98's three random-number calls). Keep that order.
            setup = []
            names = []
            for code, type_ in reversed(arg_codes):
                name = self.temp('p')
                setup.append(f'{ctype(type_)} {name} = {code};')
                names.append(name)
            codes += list(reversed(names))
            self.order_notes.append((node.get('_line'), 'call', 'arguments last to first'))
            return '({ ' + ' '.join(setup) + f' {self.narrow_result(function_type, prefix + "(" + ", ".join(codes) + ")")}; }})'
        codes += [code for code, _ in arg_codes]
        return self.narrow_result(function_type, f'{prefix}({", ".join(codes)})')

    def narrow_result(self, function_type, code):
        """The callee returns a 32-bit D0; this caller reads its own width."""
        ret = function_type.ret
        if isinstance(ret, Int) and ret.size < 4:
            return f'({ctype(ret)}){code}'
        return code

    def inline_asm(self, node):
        strings = []
        for arg in node['inner'][1:]:
            literal_node = find_kind(arg, 'StringLiteral')
            strings.append(json.loads(literal_node['value']))
        key = tuple(strings)
        template = INLINE_ASM.get(key)
        if template is None:
            raise TranslateError(f'no native meaning recorded for inline assembly {key}')
        return template(self)

    def local_value(self, name):
        for storage, local_name, type_ in self.locals.values():
            if storage == 'host' and local_name == name:
                return local_name
            if storage == 'frame' and local_name == name + '__a':
                return self.load(LValue('mem', type_, local_name))
        raise TranslateError(f'inline assembly names unknown local {name}')

    # -- statements ----------------------------------------------------------

    def emit(self, text, depth, node=None):
        if node is not None and self.lines:
            line = node.get('_line')
            file = node.get('_file')
            if line and file and file.endswith('.c') and (file, line) != self.last_line:
                self.out.append(f'#line {line} "{relative(file)}"')
                self.last_line = (file, line)
        self.out.append('    ' * depth + text)

    def statement(self, node, depth):
        kind = node['kind']
        handler = getattr(self, 's_' + kind, None)
        if handler is not None:
            return handler(node, depth)
        code, _ = self.expr(node, used=False)
        self.emit(code + ';', depth, node)

    def body(self, node, depth):
        """Statement as the body of a control statement, always braced."""
        if node['kind'] == 'CompoundStmt':
            self.emit('{', depth - 1)
            for child in node.get('inner', []):
                self.statement(child, depth)
            self.emit('}', depth - 1)
        else:
            self.emit('{', depth - 1)
            self.statement(node, depth)
            self.emit('}', depth - 1)

    def s_CompoundStmt(self, node, depth):
        self.emit('{', depth, node)
        for child in node.get('inner', []):
            self.statement(child, depth + 1)
        self.emit('}', depth)

    def s_NullStmt(self, node, depth):
        self.emit(';', depth, node)

    def s_DeclStmt(self, node, depth):
        for decl in node.get('inner', []):
            if decl['kind'] == 'VarDecl':
                self.declare(decl, depth)
            elif decl['kind'] in ('RecordDecl', 'TypedefDecl', 'EnumDecl'):
                continue
            else:
                raise TranslateError(f'unsupported declaration {decl["kind"]}')

    def declare(self, decl, depth):
        if decl.get('storageClass') == 'extern':
            return
        if decl.get('storageClass') == 'static':
            raise TranslateError(f'static local {decl["name"]} needs a guest address')
        type_ = self.unit.parse_type(decl['type'])
        name = decl['name']
        init = decl['inner'][0] if decl.get('inner') else None
        if decl['id'] in self.frame_vars:
            offset = self.frame_vars[decl['id']]
            self.locals[decl['id']] = ('frame', name + '__a', type_)
            self.emit(f'const uint32_t {name}__a = __fp + {offset}; /* {name} */', depth, decl)
            if init is not None:
                self.initialize(LValue('mem', type_, name + '__a'), type_, init, depth)
            return
        self.locals[decl['id']] = ('host', name, type_)
        key = (self.name, name)
        if init is not None:
            code, _ = self.expr(init)
            self.emit(f'{ctype(type_)} {name} = {code};', depth, decl)
        elif key in REGISTER_LEFTOVERS:
            USED_TABLE_ENTRIES.add(key)
            leftover = REGISTER_LEFTOVERS[key]
            value = global_address(leftover, self.guest_symbol(leftover))
            self.emit(f'{ctype(type_)} {name} = {value}; /* the register the original reads before assigning it */',
                      depth, decl)
        elif key in UNSET_LOCALS:
            USED_TABLE_ENTRIES.add(key)
            self.emit(f'{ctype(type_)} {name} = 0; /* {UNSET_LOCALS[key]} (UNSET_LOCALS) */', depth, decl)
        else:
            self.emit(f'{ctype(type_)} {name};', depth, decl)

    def initialize(self, lv, type_, init, depth):
        if init['kind'] == 'InitListExpr':
            items = init.get('inner', [])
            if isinstance(type_, Arr):
                for index, item in enumerate(items):
                    element = LValue('mem', type_.of, offset_code(lv.code, index * type_.of.size))
                    self.initialize(element, type_.of, item, depth)
                return
            if isinstance(type_, Rec):
                fields = [field for field in type_.fields if field.name]
                for field, item in zip(fields, items):
                    if field.width is not None:
                        target = LValue('bit', field.type, offset_code(lv.code, field.offset), field)
                    else:
                        target = LValue('mem', field.type, offset_code(lv.code, field.offset))
                    self.initialize(target, field.type, item, depth)
                return
        if init['kind'] == 'ImplicitValueInitExpr':
            self.emit(f'sb_zero({lv.code}, {type_.size}u);', depth, init)
            return
        if isinstance(type_, Rec):
            if strip_rvalue(init)['kind'] == 'CallExpr':
                self.emit(self.call(strip_rvalue(init), result_address=lv.code) + ';', depth, init)
                return
            src = self.lvalue(strip_rvalue(init))
            self.emit(f'sb_copy({lv.code}, {src.code}, {type_.size}u);', depth, init)
            return
        code, _ = self.expr(init)
        self.emit(self.store(lv, code) + ';', depth, init)

    def s_ReturnStmt(self, node, depth):
        if node.get('inner'):
            code, type_ = self.expr(node['inner'][0])
            self.emit(f'return {code};', depth, node)
        else:
            self.emit('return;', depth, node)

    def s_IfStmt(self, node, depth):
        inner = node['inner']
        cond, then = inner[0], inner[1]
        other = inner[2] if node.get('hasElse') else None
        code, _ = self.expr(cond)
        self.emit(f'if ({unwrap(code)})', depth, node)
        self.body(then, depth + 1)
        while other is not None and other['kind'] == 'IfStmt':
            inner = other['inner']
            code, _ = self.expr(inner[0])
            self.emit(f'else if ({unwrap(code)})', depth, other)
            self.body(inner[1], depth + 1)
            other = inner[2] if other.get('hasElse') else None
        if other is not None:
            self.emit('else', depth)
            self.body(other, depth + 1)

    def spin(self, nodes):
        """True when a loop has no stores and no calls: only something outside
        the program (an interrupt, the Z80, a hardware register) can end it."""
        return all(n is None or pure_reads(n) for n in nodes)

    def waiting_turn(self, node, depth):
        """For a loop in WAITING_LOOPS: open a block holding its turn record
        and return the code that ends each turn (see sb_loop_turn)."""
        key = (self.name, node.get('_line'))
        if key not in WAITING_LOOPS:
            return None
        USED_TABLE_ENTRIES.add(key)
        self.turn_records = getattr(self, 'turn_records', 0) + 1
        record = f'loop_turn_{self.turn_records}'
        self.emit('{', depth)
        self.emit(f'uint64_t {record} = SB_NO_TURN; /* WAITING_LOOPS: the loop waits for an interrupt */', depth + 1)
        return f'sb_loop_turn(&{record})'

    def s_WhileStmt(self, node, depth):
        cond, body = node['inner'][-2], node['inner'][-1]
        saved = self.poll
        self.poll = self.spin([cond, body])
        code, _ = self.expr(cond)
        self.emit(f'while ({unwrap(code)})', depth, node)
        if self.poll:
            # Waiting for an interrupt, the Z80 or the hardware: let time pass.
            self.emit('{', depth)
            self.emit('sb_spin();', depth + 1)
            self.statement(body, depth + 1)
            self.emit('}', depth)
        else:
            self.body(body, depth + 1)
        self.poll = saved

    def s_DoStmt(self, node, depth):
        body, cond = node['inner']
        saved = self.poll
        self.poll = self.spin([cond, body])
        self.emit('do', depth, node)
        self.body(body, depth + 1)
        code, _ = self.expr(cond)
        if self.poll:
            # Repeat only after letting time pass (see s_WhileStmt).
            code = f'({unwrap(code)}) ? (sb_spin(), 1) : 0'
        self.out[-1] += f' while ({unwrap(code)});'
        self.poll = saved

    def s_ForStmt(self, node, depth):
        init, _, cond, inc, body = node['inner']
        init = init if init else None
        cond = cond if cond else None
        inc = inc if inc else None
        saved = self.poll
        turn = self.waiting_turn(node, depth)
        if turn:
            depth += 1
        parts = []
        if init:
            if init['kind'] == 'DeclStmt':
                raise TranslateError('declaration in for initializer')
            parts.append(self.expr(init, used=False)[0])
        else:
            parts.append('')
        self.poll = self.spin([cond, inc, body]) and cond is not None
        parts.append(unwrap(self.expr(cond)[0]) if cond else '')
        parts.append(self.expr(inc, used=False)[0] if inc else '')
        if self.poll:
            parts[2] = f'sb_spin(), {parts[2]}' if parts[2] else 'sb_spin()'
        if turn:
            parts[2] = f'{turn}, {parts[2]}' if parts[2] else turn
        self.emit(f'for ({parts[0]}; {parts[1]}; {parts[2]})', depth, node)
        self.body(body, depth + 1)
        if turn:
            self.emit('}', depth - 1)
        self.poll = saved

    def s_SwitchStmt(self, node, depth):
        cond, body = node['inner'][-2], node['inner'][-1]
        code, _ = self.expr(cond)
        self.emit(f'switch ({unwrap(code)})', depth, node)
        self.body(body, depth + 1)

    def s_CaseStmt(self, node, depth):
        value = node['inner'][0]
        code, _ = self.expr(value)
        self.emit(f'case {code}:', depth - 1, node)
        for child in node['inner'][1:]:
            self.statement(child, depth)

    def s_DefaultStmt(self, node, depth):
        self.emit('default:', depth - 1, node)
        for child in node.get('inner', []):
            self.statement(child, depth)

    def s_BreakStmt(self, node, depth):
        self.emit('break;', depth, node)

    def s_ContinueStmt(self, node, depth):
        self.emit('continue;', depth, node)

    def s_GotoStmt(self, node, depth):
        self.emit(f'goto {self.labels_by_id[node["targetLabelDeclId"]]};', depth, node)

    def s_LabelStmt(self, node, depth):
        self.labels[node['declId']] = node['name']
        self.emit(f'{node["name"]}:', max(depth - 1, 0), node)
        for child in node.get('inner', []):
            self.statement(child, depth)

    # -- function ------------------------------------------------------------

    def prescan(self, node):
        """Find locals that must live in guest memory: aggregates and
        scalars whose address is taken."""
        taken = set()

        def walk(n):
            if n.get('kind') == 'UnaryOperator' and n.get('opcode') == '&':
                target = n['inner'][0]
                while target['kind'] in ('ParenExpr',):
                    target = target['inner'][0]
                if target['kind'] == 'DeclRefExpr':
                    taken.add(target['referencedDecl']['id'])
            if n.get('kind') == 'LabelStmt':
                self.labels_by_id[n['declId']] = n['name']
            for child in n.get('inner', []):
                walk(child)

        walk(node)
        decls = []

        def collect(n):
            if n.get('kind') in ('VarDecl', 'ParmVarDecl') and n.get('storageClass') != 'extern':
                decls.append(n)
            for child in n.get('inner', []):
                collect(child)

        collect(node)
        for decl in decls:
            type_ = self.unit.parse_type(decl['type'])
            if decl['id'] in taken or isinstance(type_, (Arr, Rec)):
                self.frame_vars[decl['id']] = self.frame_slot(type_.size, type_.align)

    def write(self):
        node = self.node
        self.labels = {}
        self.labels_by_id = {}
        params = [child for child in node.get('inner', []) if child['kind'] == 'ParmVarDecl']
        body = [child for child in node.get('inner', []) if child['kind'] == 'CompoundStmt'][0]
        self.prescan(node)
        ret = self.type.ret
        param_codes = []
        if isinstance(ret, Rec):
            param_codes.append('uint32_t __result')
        narrowed = []
        for param in params:
            type_ = self.unit.parse_type(param['type'])
            if not scalar(type_):
                raise TranslateError('aggregate parameter')
            if abi_param_ctype(type_) != ctype(type_):
                param_codes.append(f'uint32_t {param["name"]}__slot')
                narrowed.append((param['name'], type_))
            else:
                param_codes.append(f'{ctype(type_)} {param["name"]}')
        signature_ret = abi_return_ctype(ret)
        self.emit(f'{signature_ret} sb_{self.name}({", ".join(param_codes) or "void"})', 0, node)
        self.emit('{', 0)
        body_start = len(self.out)
        for name, type_ in narrowed:
            self.emit(f'{ctype(type_)} {name} = ({ctype(type_)}){name}__slot;', 1)
        for param in params:
            type_ = self.unit.parse_type(param['type'])
            if param['id'] in self.frame_vars:
                offset = self.frame_vars[param['id']]
                self.locals[param['id']] = ('frame', param['name'] + '__a', type_)
                self.emit(f'const uint32_t {param["name"]}__a = __fp + {offset};', 1)
                self.emit(self.store(LValue('mem', type_, param['name'] + '__a'), param['name']) + ';', 1)
            else:
                self.locals[param['id']] = ('host', param['name'], type_)
        if isinstance(ret, Rec):
            raise TranslateError('function returning a structure is not translated yet')
        for child in body.get('inner', []):
            self.statement(child, 1)
        self.emit('}', 0)
        if self.frame_size:
            size = align_up(self.frame_size, 4)
            self.out.insert(body_start, f'    SB_FRAME(__fp, {size}); /* {size} bytes of 68000 stack */')
        return self.out


# Locals the original reads before the C assigns them. C leaves the value
# undefined; the 68000 code reads whatever its register holds, which the
# callers fix. The translation starts the local with that value (a global's
# address, by name).
REGISTER_LEFTOVERS = {
    # sub_F10C2 keeps `sprite` in A3 and reads it on the first pass when the
    # first object gets no sprite. Its only caller chain, InitLevel (sub_D3FAC:
    # movea.l #$FF75B0,a3) then InitLevelObjects (sub_E1A48, which leaves A3
    # alone), enters with A3 = &current_level: the original then sets bit 13
    # of the word at current_level + 0x24.
    ('InitMachineObjects', 'sprite'): 'current_level',
    # The same pattern, the same caller chain and A3.
    # In the game's data the first kind-6 object follows objects that got a
    # sprite, so A3 already holds one; this only matters if the first
    # object is an emerald already collected.
    ('InitToxicCavesObjects', 'sprite'): 'current_level',
    ('InitShowdownObjects', 'sprite'): 'current_level',
}

# The other locals clang reports may be read before they are set
# (-Wconditional-uninitialized, enabled for the generated code). Native code
# starts each at 0, so none is undefined, and 0 never changes what the game
# does: the reason is given for each.
ALWAYS_SET = 'always set before it is read'
VALUE_UNUSED = 'read without its value being used'
NEVER_UNSET = 'unset only for values the game never produces'
UNSET_LOCALS = {
    # Set before every read, on paths clang cannot follow.
    ('PlayDemo', 'buttons'): ALWAYS_SET,                  # repeats starts at 0, so the first frame reads a byte
    ('CollidePlayerWithLevel', 'special_mode'): ALWAYS_SET,   # set together with special
    ('CollidePlayerWithLevel', 'solid_mode'): ALWAYS_SET,     # set together with solid
    ('GetSurfaceEdgeAngle', 'selected_angle'): ALWAYS_SET,    # read only once selected is set, which sets it
    ('CollidePlayerWithFlippers', 'closest_control'): ALWAYS_SET,  # the three are set together with closest
    ('CollidePlayerWithFlippers', 'closest_hit'): ALWAYS_SET,
    ('CollidePlayerWithFlippers', 'closest_phase'): ALWAYS_SET,
    ('CollideToxicCavesObjects', 'closest_hit'): ALWAYS_SET,  # set together with closest
    ('CollideEnemyBodyShapes', 'closest_hit'): ALWAYS_SET,    # set together with closest
    ('RunPreShowdownScene', 'step'): ALWAYS_SET,          # countdown starts at 0, so the first turn sets step
    ('SetupOptionsScreen', 'string_index'): ALWAYS_SET,   # rows 0-3 set it before row 4 counts it up
    ('FindBonusEffectSlot', 'selected'): ALWAYS_SET,      # unset only if all five timers are 500 or more;
                                                          # the callers write lifetimes of at most 21
    # `d_hand = distance, distance = d_hand` only gives the original its
    # register use; distance is assigned again before any real use.
    ('UpdatePlayer', 'distance'): VALUE_UNUSED,
    # A switch without a case for some values, where the original would use
    # a leftover register or stack byte. In play-throughs of every level the
    # original never takes the switch's out-of-range branch.
    ('CollidePlayerWithLevel', 'animation'): NEVER_UNSET,     # object variant above 4 (DC6B6)
    ('UpdateMessageDisplay', 'x'): NEVER_UNSET,           # effect or end effect above 6 (DF29A, DF43C)
    ('CollideLevelObjects', 'result'): NEVER_UNSET,       # current_level above 3 (E1B14)
    ('UpdateLavaPowerhouseObjects', 'launch_strength'): NEVER_UNSET,  # launcher variant above 4 (E2C1A)
    ('UpdateLavaPowerhouseObjects', 'launch_angle'): NEVER_UNSET,
    ('CollideMachineObjects', 'enabled'): NEVER_UNSET,    # a kind-25 object past the four launch wheels (F1848)
    # showdown_region above 6 (EB86E); it is only ever written with 0-6.
    ('UpdateShowdownObjects', 'value'): NEVER_UNSET,
    ('UpdateShowdownObjects', 'end'): NEVER_UNSET,
    ('RunCutsceneScreen', 'result'): NEVER_UNSET,         # mode other than 1 or 2; the two callers pass 1 and 2
}

# Loops (routine, line of the loop in recovered/) that wait for an interrupt
# while repeating work, so the no-stores rule for waiting loops misses them.
# On the 68000 they spin until the vertical-blank handler changes what they
# test; natively no time would pass and they would never end. Each turn that
# changed no memory lets one scanline pass (sb_loop_turn). A listed loop must
# keep its locals unchanged on such turns.
WAITING_LOOPS = {
    # The bonus tally's fast-forward pass (a button held) repeats until a
    # step can go on; step 3 waits for player_timer, which the handler counts
    # down, when an earlier frame set it (ClearMessages each turn changes
    # nothing). Without this the native game stopped there when a flipper
    # was pressed during the ring bonus.
    ('UpdateBonusTally', 16): 'player_timer, counted down by the vertical-blank handler',
}
USED_TABLE_ENTRIES = set()


# Named constants for the generated C (written to sb_names.h): guest global
# addresses (G_name), routine addresses (F_Name), record field offsets
# (Record_field) and record sizes (Record_SIZE). A name whose value would differ
# between units keeps its first value; later uses fall back to the number.
NAMES = {}


def named_constant(name, value):
    if NAMES.setdefault(name, value) != value:
        return None
    return name


def global_address(name, address):
    return named_constant(f'G_{name}', f'0x{address:06x}u') or f'0x{address:x}u'


def routine_address(name, address):
    return named_constant(f'F_{name}', f'0x{address:06x}u') or f'0x{address:x}u'


def record_name(type_):
    return type_.key if isinstance(type_, Rec) and not type_.key.startswith('anon_') else None


def field_offset(record, field):
    name = record_name(record)
    if name is None or field.width is not None or field.offset == 0 or not field.name:
        return field.offset
    return named_constant(f'{name}_{field.name}', str(field.offset)) or field.offset


def element_size(type_):
    name = record_name(type_)
    if name is None or type_.size == 1:
        return type_.size
    return named_constant(f'{name}_SIZE', f'{type_.size}u') or type_.size


def write_names(out_dir):
    lines = ['/* Generated by port/tools/c2host.py: names for the guest addresses, record field',
             ' * offsets and record sizes used by the translated C (from recovered/ headers and',
             ' * recovered/symbols.ld). */', '#ifndef SB_NAMES_H', '#define SB_NAMES_H', '']
    for group, test in (('Globals', lambda n: n.startswith('G_')), ('Routines', lambda n: n.startswith('F_')),
                        ('Record fields and sizes', lambda n: not n.startswith(('G_', 'F_')))):
        lines.append(f'/* {group} */')
        lines += [f'#define {name} {value}' for name, value in sorted(NAMES.items()) if test(name)]
        lines.append('')
    lines.append('#endif')
    write_if_changed(out_dir / 'sb_names.h', '\n'.join(lines) + '\n')


def offset_code(code, offset):
    if offset == 0 or offset == '0':
        return code
    return f'{code} + {offset}' if is_simple(code) or code.startswith('(') else f'({code}) + {offset}'


def pointer_add(pointer, index, index_type, size, negate=False):
    if isinstance(index_type, Int) and index_type.size < 4:
        index = f'(int32_t){wrap(index)}'
    if isinstance(size, Type):
        size = element_size(size)
    if size == 1:
        scaled = f'(uint32_t){wrap(index)}'
    elif isinstance(size, int):
        scaled = f'(uint32_t){wrap(index)} * {size}u'
    else:
        scaled = f'(uint32_t){wrap(index)} * {size}'
    op = '-' if negate else '+'
    return f'({pointer} {op} {scaled})'


def wrap(code):
    if is_simple(code) or (code.startswith('(') and matching_paren(code) == len(code) - 1):
        return code
    if re.match(r'^[A-Za-z_][A-Za-z_0-9]*\(.*\)$', code) and matching_paren(code, code.index('(')) == len(code) - 1:
        return code
    return f'({code})'


def unwrap(code):
    if code.startswith('(') and matching_paren(code) == len(code) - 1 and not code.startswith('({'):
        return code[1:-1]
    return code


def matching_paren(code, start=0):
    depth = 0
    for index in range(start, len(code)):
        if code[index] == '(':
            depth += 1
        elif code[index] == ')':
            depth -= 1
            if depth == 0:
                return index
    return -1


def strip_decay(node):
    while node['kind'] in ('ImplicitCastExpr', 'ParenExpr') and (
            node['kind'] == 'ParenExpr' or node['castKind'] in ('FunctionToPointerDecay', 'NoOp')):
        node = node['inner'][0]
    return node


def strip_rvalue(node):
    while node['kind'] in ('ImplicitCastExpr', 'ParenExpr') and (
            node['kind'] == 'ParenExpr' or node['castKind'] in ('LValueToRValue', 'NoOp')):
        node = node['inner'][0]
    return node


def find_kind(node, kind):
    if node.get('kind') == kind:
        return node
    for child in node.get('inner', []):
        found = find_kind(child, kind)
        if found:
            return found
    return None


def pure_reads(node):
    kind = node.get('kind')
    if kind in ('CallExpr', 'CompoundAssignOperator'):
        return False
    if kind == 'BinaryOperator' and node.get('opcode') == '=':
        return False
    if kind == 'UnaryOperator' and node.get('opcode') in ('++', '--'):
        return False
    return all(pure_reads(child) for child in node.get('inner', []))


def abi_param_ctype(type_):
    """Parameters travel as the 68000 passes them: in a 32-bit slot whose
    unused upper bits the callee ignores. Narrow integers and small
    structures are therefore uint32_t at the host level, so a caller and a
    callee that declare the parameter differently (short vs unsigned short,
    a function pointer of another type) still agree, as on the 68000."""
    if isinstance(type_, Rec):
        small_record_type(type_)
        return 'uint32_t'
    if isinstance(type_, Int) and type_.size < 4:
        return 'uint32_t'
    return ctype(type_)


def abi_return_ctype(type_):
    """Results travel in a 32-bit register (D0); the caller reads its width."""
    if isinstance(type_, (Void, Rec)):
        return 'void'
    if isinstance(type_, Int) and type_.size < 4:
        return 'uint32_t'
    return ctype(type_)


def small_record_type(type_):
    if type_.size not in (1, 2, 4):
        raise TranslateError(f'structure of {type_.size} bytes passed by value')
    return HOST_INT[(type_.size, False)]


def param_ctype(type_):
    return small_record_type(type_) if isinstance(type_, Rec) else ctype(type_)


def reads_memory(node):
    """True when evaluating the node may read something other than constants
    and host locals (approximated: any lvalue-to-rvalue load or call)."""
    kind = node.get('kind')
    if kind == 'CallExpr':
        return True
    if kind == 'ImplicitCastExpr' and node.get('castKind') == 'LValueToRValue':
        return True
    return any(reads_memory(child) for child in node.get('inner', []))


def abi_parameter_list(function_type, names=None):
    params = []
    if isinstance(function_type.ret, Rec):
        params.append('uint32_t result' if names is not None else 'uint32_t')
    if function_type.params is None:
        return None
    for index, param in enumerate(function_type.params):
        text = abi_param_ctype(param)
        if names is not None:
            pname = names[index] if index < len(names) and names[index] else f'arg{index}'
            text += f' {pname}'
        params.append(text)
    if function_type.variadic:
        params.append('...')
    return params


def host_function_type(function_type):
    params = abi_parameter_list(function_type)
    ret = abi_return_ctype(function_type.ret)
    if params is None:
        return f'{ret} (*)()'
    return f'{ret} (*)({", ".join(params) or "void"})'


def host_prototype(name, function_type, names):
    """Prototype with parameter names, for native implementations."""
    params = abi_parameter_list(function_type, names)
    ret = abi_return_ctype(function_type.ret)
    if params is None:
        return f'{ret} sb_{name}()'
    return f'{ret} sb_{name}({", ".join(params) or "void"})'


def host_declaration(name, function_type):
    params = abi_parameter_list(function_type)
    ret = abi_return_ctype(function_type.ret)
    if params is None:
        return f'extern {ret} sb_{name}();'
    return f'extern {ret} sb_{name}({", ".join(params) or "void"});'


def relative(path):
    try:
        return str(Path(path).resolve().relative_to(ROOT))
    except ValueError:
        return path


ORDER_NOTES = []

# Native meaning of each inline-assembly fragment in the recovered sources.
INLINE_ASM = {
    (' move.w #$2700,SR',): lambda w: 'sb_set_sr(0x2700)',
    (' move.w #$2500,SR',): lambda w: 'sb_set_sr(0x2500)',
    (' move.w SR,-(sp)', ' ori.w #$0700,SR'): lambda w: 'sb_push_sr_or(0x0700)',
    (' move.w (sp)+,SR',): lambda w: 'sb_pop_sr()',
    # DIVS.W: 32-bit dividend by 16-bit divisor, remainder:quotient in D0.
    (' divs.w `divisor`,`product`',):
        lambda w: f'(int16_t)sb_divs_w({w.local_value("product")}, {w.local_value("divisor")})',
    # sub_F56D0 reads -8(A6), the y word of its struct-result buffer, before
    # any call fills it. Over the cutscenes and the ending that stack word
    # was left by code that ran in
    # between: the VBlank handler's register save (movem.l d0-a5 at 0xF62B8,
    # the low word of a stack address: -112 or -132), VSRAMWriteOne's
    # (movem.l d0/a0 at 0xF3976, via the vertical scroll upload: 0), or
    # StartEruptionEffect on the first call (15). It is never above 3200, so
    # the branch that tests it does not run in the original. Native code
    # cannot recreate those saves and reads 0.
    (' move.w -8(a6),`previous_y`',):
        lambda w: 'previous_y = 0',
}


# ---------------------------------------------------------------------------
# Driver

def load_symbols():
    symbols = {}
    for line in (RECOVERED / 'symbols.ld').read_text().splitlines():
        match = re.match(r'\s*_([A-Za-z_0-9]+)\s*=\s*(0x[0-9A-Fa-f]+|\d+)\s*;', line)
        if match:
            symbols[match.group(1)] = int(match.group(2), 0)
    table = json.loads((RECOVERED / 'functions.json').read_text())
    functions = {}
    for entry in table['functions']:
        if entry.get('address'):
            functions[entry['name']] = int(entry['address'], 16)
    # The C sources use the names in recovered/names.json; functions.json keeps ROM labels.
    names_path = RECOVERED / 'names.json'
    if names_path.exists():
        for label, name in json.loads(names_path.read_text())['names'].items():
            address = functions.get(label) or symbols.get(label) or functions.get(ADDRESS_ALIASES.get(label, ''))
            if address:
                functions[name] = address
    return symbols, functions


def write_if_changed(path, text):
    path = Path(path)
    if not path.exists() or path.read_text() != text:
        path.write_text(text)


def accepted_sources():
    """Every recovered source file named by recovered/functions.json."""
    table = json.loads((RECOVERED / 'functions.json').read_text())
    sources = set()
    for entry in table['functions']:
        if entry.get('source', '').endswith('.c'):
            sources.add(ROOT / entry['source'])
    return sorted(sources)


def clang_ast(source, cache_dir):
    command = ['clang', '-target', 'm68k-unknown-elf', '-std=c89', '-ffreestanding', '-fsyntax-only',
               '-w', '-I', str(RECOVERED), '-include', str(COMPAT), '-Xclang', '-ast-dump=json', str(source)]
    key = hashlib.sha256()
    key.update(' '.join(command).encode())
    key.update(COMPAT.read_bytes())
    for header in sorted(RECOVERED.rglob('*.h')):
        key.update(header.read_bytes())
    key.update(Path(source).read_bytes())
    cache = Path(cache_dir) / (Path(source).stem + '-' + key.hexdigest()[:16] + '.json')
    if cache.exists():
        return json.loads(cache.read_text())
    result = subprocess.run(command, capture_output=True, text=True)
    if result.returncode:
        raise TranslateError(f'clang failed on {source}:\n{result.stderr}')
    cache.parent.mkdir(parents=True, exist_ok=True)
    cache.write_text(result.stdout)
    return json.loads(result.stdout)


def translate(source, out_dir, cache_dir, symbols, functions, lines):
    ast = clang_ast(source, cache_dir)
    annotate_locations(ast)
    unit = Unit(source, ast, symbols, functions)
    body_lines = []
    defined = []
    called = {}
    for decl in ast['inner']:
        if decl.get('kind') == 'FunctionDecl' and any(c['kind'] == 'CompoundStmt' for c in decl.get('inner', [])):
            writer = FunctionWriter(unit, decl, lines)
            body_lines += writer.write() + ['']
            defined.append(decl['name'])
            called.update(writer.called)
            for line, op, note in writer.order_notes:
                ORDER_NOTES.append(f'{relative(source)}:{line}: {decl["name"]}: {op}: {note}')
    header = [f'/* Generated by port/tools/c2host.py from {relative(source)}. Do not edit; edit the recovered source. */',
              '#include "sb_gen.h"', '#include "sb_names.h"', '']
    for name in sorted(called):
        if name not in defined:
            header.append(host_declaration(name, called[name][0]))
    defined_types = {}
    for name in defined:
        decl_type = None
        for decl in ast['inner']:
            if decl.get('name') == name and decl.get('kind') == 'FunctionDecl':
                decl_type = unit.parse_type(decl['type'])
        defined_types[name] = decl_type
        header.append(host_declaration(name, decl_type))
    header.append('')
    out = Path(out_dir) / (Path(source).stem + '.c')
    if Path(source).parent != RECOVERED:
        out = Path(out_dir) / (Path(source).parent.name + '__' + Path(source).stem + '.c')
    text = '\n'.join(header + body_lines)
    if not out.exists() or out.read_text() != text:
        out.write_text(text)
    return defined_types, called


# Functions the recovered C calls under another name than functions.json uses.
ADDRESS_ALIASES = {'sub_F4538': 'ScreenScriptInterpreter'}


def write_native_interface(out_dir, missing, externals, functions, symbols):
    """native_protos.h: the prototypes the translated callers use, so hand-written
    implementations must agree with them. native_stubs.c: weak placeholders that
    stop the game with the routine's name until it is implemented."""
    protos = ['/* Generated by port/tools/c2host.py: prototypes of the routines the translated C',
              ' * calls but which have no recovered C body. Implement them in port/native/. */',
              '#ifndef SB_NATIVE_PROTOS_H', '#define SB_NATIVE_PROTOS_H', '', '#include "sb_gen.h"', '']
    stubs = ['/* Generated by port/tools/c2host.py: weak placeholders for unimplemented routines. */',
             '#include <stdint.h>', '', 'void sb_missing_routine(const char *name, uint32_t address);', '']
    for name in missing:
        function_type, names, source = externals[name]
        address = functions.get(name) or symbols.get(name) or functions.get(ADDRESS_ALIASES.get(name, ''), 0)
        protos.append(f'/* 0x{address:06x}, declared in {source} */')
        protos.append(host_prototype(name, function_type, names) + ';')
        ret = 'void' if isinstance(function_type.ret, Rec) else ctype(function_type.ret)
        stubs.append(f'__attribute__((weak)) {ret} sb_{name}()')
        stubs.append('{')
        stubs.append(f'    sb_missing_routine("{name}", 0x{address:06x}u);')
        if ret != 'void':
            stubs.append('    return 0;')
        stubs.append('}')
        stubs.append('')
    protos += ['', '#endif', '']
    write_if_changed(out_dir / 'native_protos.h', '\n'.join(protos))
    entries = []
    for name in missing:
        address = functions.get(name) or symbols.get(name) or functions.get(ADDRESS_ALIASES.get(name, ''), 0)
        if address:
            entries.append((address, name, externals[name][0]))
    table = ['/* Generated by port/tools/c2host.py: native routines the translated C calls,',
             ' * by ROM address, with thunks taking 68000 stack slots. */', '#include "sb_gen.h"', '']
    table += function_table('sb_native_called_functions', entries)
    write_if_changed(out_dir / 'native_table.c', '\n'.join(table))
    write_if_changed(out_dir / 'native_stubs.c', '\n'.join(stubs))


SB_THUNK_SLOTS = 8   # slots a caller of a thunk provides (sb_gen.h)


def thunk_code(name, function_type):
    """A function taking the 68000 stack arguments as 32-bit slots, read the
    way the callee reads them: integers from the low end of the slot, small
    structures from its start. Used for calls whose arguments come from data."""
    args = []
    index = 0
    if isinstance(function_type.ret, Rec):
        args.append('slots[0]')
        index = 1
    for param in function_type.params or []:
        slot = f'slots[{index}]'
        if isinstance(param, Rec):
            args.append(f'({slot} >> {32 - param.size * 8})')  # structure bytes start the slot
        elif abi_param_ctype(param) == 'uint32_t':
            args.append(slot)
        else:
            args.append(f'({ctype(param)}){slot}')
        index += 1
    if function_type.variadic:
        # The variable arguments are 32-bit slots too (MCC68K promotes them);
        # pass every slot a caller provides (SB_THUNK_SLOTS).
        args += [f'slots[{i}]' for i in range(index, SB_THUNK_SLOTS)]
    call = f'sb_{name}({", ".join(args)})'
    lines = [f'static uint32_t thunk_{name}(const uint32_t *slots)', '{']
    if index == 0:
        lines.append('    (void)slots;')
    if isinstance(function_type.ret, (Void, Rec)):
        lines += [f'    {call};', '    return 0;']
    else:
        lines.append(f'    return (uint32_t){call};')
    lines.append('}')
    return lines


def function_table(variable, entries):
    """entries: (address, name, function_type) -> C table with thunks."""
    entries = sorted(entries, key=lambda e: e[0])
    lines = [host_declaration(name, function_type) for _, name, function_type in entries]
    lines.append('')
    for _, name, function_type in entries:
        lines += thunk_code(name, function_type) + ['']
    lines.append(f'const SbFunction {variable}[] = {{')
    for address, name, function_type in entries:
        ret = function_type.ret
        result_bytes = ret.size if isinstance(ret, (Int, Ptr)) else 0
        lines.append(f'    {{ 0x{address:06x}u, (SbHostFunction)sb_{name}, thunk_{name}, "{name}", {result_bytes} }},')
    lines += ['};', '', f'const unsigned {variable}_count = {len(entries)};', '']
    return lines


def main():
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument('--out', required=True, help='directory for generated C')
    parser.add_argument('--cache', help='directory for cached clang syntax trees')
    parser.add_argument('--no-lines', action='store_true', help='omit #line directives')
    parser.add_argument('sources', nargs='*', help='recovered C files (default: all)')
    args = parser.parse_args()
    out_dir = Path(args.out)
    out_dir.mkdir(parents=True, exist_ok=True)
    cache_dir = Path(args.cache or out_dir / 'ast-cache')
    symbols, functions = load_symbols()
    sources = [Path(s) for s in args.sources] or accepted_sources()
    table = []
    externals = {}
    failures = 0
    for source in sources:
        try:
            defined, called = translate(source, out_dir, cache_dir, symbols, functions, not args.no_lines)
        except TranslateError as error:
            failures += 1
            print(f'{source}: {error}', file=sys.stderr)
            continue
        for name, function_type in defined.items():
            if name not in functions:
                print(f'{source}: no ROM address recorded for {name}', file=sys.stderr)
                failures += 1
                continue
            table.append((functions[name], name, function_type))
        externals.update(called)
    defined_names = {name for _, name, _ in table}
    lines = ['/* Generated by port/tools/c2host.py: ROM address of every translated function,',
             ' * with a thunk taking 68000 stack slots. */', '#include "sb_gen.h"', '']
    lines += function_table('sb_translated_functions', table)
    write_if_changed(out_dir / 'sb_functable.c', '\n'.join(lines))
    (out_dir / 'evaluation_order.txt').write_text('\n'.join(ORDER_NOTES) + '\n')
    generated = sorted(str(p.resolve()) for p in out_dir.glob('*.c'))
    cmake = 'set(SB_GENERATED_SOURCES\n' + ''.join(f'    "{p}"\n' for p in generated) + ')\n'
    if not (out_dir / 'sources.cmake').exists() or (out_dir / 'sources.cmake').read_text() != cmake:
        (out_dir / 'sources.cmake').write_text(cmake)
    missing = sorted(set(externals) - defined_names)
    (out_dir / 'native_needed.txt').write_text('\n'.join(missing) + '\n')
    write_native_interface(out_dir, missing, externals, functions, symbols)
    write_names(out_dir)
    if not args.sources:
        for routine, local in sorted((set(REGISTER_LEFTOVERS) | set(UNSET_LOCALS)) - USED_TABLE_ENTRIES):
            print(f'c2host.py: {routine} has no uninitialized local {local} (stale table entry)', file=sys.stderr)
            failures += 1
        for routine, line in sorted(set(WAITING_LOOPS) - USED_TABLE_ENTRIES):
            print(f'c2host.py: {routine} has no for loop at line {line} (stale WAITING_LOOPS entry)', file=sys.stderr)
            failures += 1
    print(f'translated {len(table)} functions from {len(sources) - failures} files; '
          f'{len(missing)} called functions need native implementations; {failures} failures')
    return 1 if failures else 0


if __name__ == '__main__':
    sys.exit(main())
