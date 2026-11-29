#ifndef STATIC_X86_RUNTIME_H
#define STATIC_X86_RUNTIME_H
#define _POSIX_C_SOURCE 200809L
#include <ctype.h>
#include <dirent.h>
#include <errno.h>
#include <fcntl.h>
#include <fnmatch.h>
#include <limits.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <time.h>
#include <unistd.h>

enum { EAX, ECX, EDX, EBX, ESP, EBP, ESI, EDI };
enum { ES, CS, SS, DS, FS, GS };
enum { CF = 1, PF = 4, AF = 16, ZF = 64, SF = 128, DF = 1024, OF = 2048 };
#define MEM_SIZE (128u * 1024u * 1024u)
typedef struct CPU {
    uint32_t r[8], ip, flags, heap, dta;
    uint16_t seg[6];
    uint32_t bases[8192], limits[8192], rights[8192];
    int mode16, x32;
    uint32_t real_vectors[256];
    uint32_t protected_vectors[256], exception_vectors[16];
    uint16_t protected_selectors[256], exception_selectors[16];
    DIR *find_directory;
    char find_base[4096], find_pattern[256];
    unsigned find_attributes;
    uint8_t *mem;
    uint64_t steps, limit;
    uint32_t history[32], watch, watch_mem;
    int halted, status, trace;
    FILE *files[256];
    long double fp[8];
    unsigned top;
    uint16_t fp_status, fp_control;
    uint8_t *original_image;
    size_t image_size;
} CPU;
/* Optional instrumentation is compiled into the generated program. */
#ifdef X86_HOOK_HEADER
#include X86_HOOK_HEADER
#endif
#ifndef X86_INSN_HOOK
#define X86_INSN_HOOK(cpu, pc) ((void)0)
#endif
#ifndef X86_WRITE_HOOK
#define X86_WRITE_HOOK(cpu, address, value, width) ((void)0)
#endif
static void fail(CPU *s, const char *reason) {
    fprintf(stderr, "guest fault at %08x after %llu instructions: %s\n", s->ip,
            (unsigned long long)s->steps, reason);
    for (unsigned i = 0; i < 8; i++)
        fprintf(stderr, "r%u=%08x ", i, s->r[i]);
    fprintf(stderr, "flags=%08x\nlast PCs:", s->flags);
    for (unsigned i = 0; i < 32; i++)
        fprintf(stderr, " %x", s->history[(s->steps + i) & 31]);
    fputc('\n', stderr);
    exit(125);
}
static void record_tick(CPU *s, uint32_t pc) {
    s->ip = pc;
    s->history[s->steps++ & 31] = pc;
    X86_INSN_HOOK(s, pc);
    if (s->limit && s->steps > s->limit)
        fail(s, "instruction budget exceeded");
    if (s->trace || s->watch == pc)
        fprintf(stderr,
                "pc=%08x eax=%08x ecx=%08x edx=%08x ebx=%08x esp=%08x ebp=%08x esi=%08x edi=%08x "
                "f=%04x\n",
                pc, s->r[0], s->r[1], s->r[2], s->r[3], s->r[4], s->r[5], s->r[6], s->r[7],
                s->flags);
}
static void tick(CPU *s, uint32_t pc, unsigned size) {
    s->ip = pc;
    unsigned checked = size;
    /* The DOS/16M int86 wrapper changes INT's immediate byte at runtime. */
    if (size == 2 && pc < s->image_size && s->original_image[pc] == 0xcd)
        checked = 1;
    if (pc > s->image_size || size > s->image_size - pc ||
        memcmp(s->mem + pc, s->original_image + pc, checked))
        fail(s, "unsupported instruction modification");
    record_tick(s, pc);
}
static uint32_t sb(CPU *s, unsigned seg) { return s->bases[(s->seg[seg] >> 3) & 8191]; }
static uint32_t maskw(unsigned w) { return w == 32 ? UINT32_MAX : (UINT32_C(1) << w) - 1; }
static int64_t sx(uint32_t v, unsigned w) {
    uint32_t m = maskw(w), sign = UINT32_C(1) << (w - 1);
    v &= m;
    return (v & sign) ? (int64_t)v - ((int64_t)1 << w) : v;
}
static void bounds(CPU *s, uint32_t a, unsigned n) {
    if (a > MEM_SIZE || n > MEM_SIZE - a)
        fail(s, "guest memory bounds");
}
static uint32_t memory_address(CPU *s, uint32_t a) {
    /* X-32 maps physical DOS memory below the flat application's base. */
    if (s->x32 && a >= 0xf0000000u && a < 0xf0100000u)
        return a - 0xf0000000u + 0x100000u;
    return a;
}
static uint32_t rd(CPU *s, uint32_t a, unsigned w) {
    unsigned n = w / 8;
    a = memory_address(s, a);
    if (s->x32 && a < 0x100470 && a + n > 0x10046c) {
        /* BIOS timer ticks since midnight in the real-memory alias. */
        struct timespec now;
        if (clock_gettime(CLOCK_REALTIME, &now))
            fail(s, "BIOS clock");
        uint64_t ns = (uint64_t)(now.tv_sec % 86400) * UINT64_C(1000000000) + (uint64_t)now.tv_nsec;
        uint32_t ticks = (uint32_t)((ns * 1193u) / (UINT64_C(65536) * 1000000));
        for (unsigned i = 0; i < 4; i++)
            s->mem[0x10046c + i] = (uint8_t)(ticks >> (8 * i));
    }
    bounds(s, a, n);
    uint32_t v = 0;
    for (unsigned i = 0; i < n; i++)
        v |= (uint32_t)s->mem[a + i] << (8 * i);
    return v;
}
static void wr(CPU *s, uint32_t a, uint32_t v, unsigned w) {
    unsigned n = w / 8;
    a = memory_address(s, a);
    bounds(s, a, n);
    X86_WRITE_HOOK(s, a, v, w);
    if (s->watch_mem && a < s->watch_mem + 32 && a + n > s->watch_mem)
        fprintf(stderr, "WRITE pc=%x addr=%x value=%x width=%u\n", s->ip, a, v, w);
    for (unsigned i = 0; i < n; i++)
        s->mem[a + i] = (uint8_t)(v >> (8 * i));
}
static void stack_add(CPU *s, int32_t amount) {
    if (s->mode16)
        s->r[ESP] = (s->r[ESP] & 0xffff0000u) | ((s->r[ESP] + (uint32_t)amount) & 65535u);
    else
        s->r[ESP] += (uint32_t)amount;
}
static void push(CPU *s, uint32_t v, unsigned w) {
    stack_add(s, -(int32_t)(w / 8));
    wr(s, sb(s, SS) + (s->mode16 ? (s->r[ESP] & 65535) : s->r[ESP]), v, w);
}
static uint32_t pop(CPU *s, unsigned w) {
    uint32_t v = rd(s, sb(s, SS) + (s->mode16 ? (s->r[ESP] & 65535) : s->r[ESP]), w);
    stack_add(s, (int32_t)(w / 8));
    return v;
}
static void zsp(CPU *s, uint32_t v, unsigned w) {
    v &= maskw(w);
    s->flags &= ~(ZF | SF | PF);
    if (!v)
        s->flags |= ZF;
    if (v & (UINT32_C(1) << (w - 1)))
        s->flags |= SF;
    unsigned p = v & 255;
    p ^= p >> 4;
    p ^= p >> 2;
    p ^= p >> 1;
    if (!(p & 1))
        s->flags |= PF;
}
/* Operations 0:add,1:adc,2:sub,3:sbb,4:and,5:or,6:xor. */
static uint32_t alu(CPU *s, unsigned op, uint32_t a, uint32_t b, unsigned w) {
    uint32_t m = maskw(w), sign = UINT32_C(1) << (w - 1);
    a &= m;
    b &= m;
    uint32_t carry = (op == 1 || op == 3) ? !!(s->flags & CF) : 0;
    uint64_t wide;
    uint32_t r;
    s->flags &= ~(CF | OF | AF);
    if (op < 2) {
        wide = (uint64_t)a + b + carry;
        r = (uint32_t)wide & m;
        if (wide > m)
            s->flags |= CF;
        if ((~(a ^ b) & (a ^ r) & sign))
            s->flags |= OF;
        if ((a ^ b ^ r) & 16)
            s->flags |= AF;
    } else if (op < 4) {
        wide = (uint64_t)b + carry;
        r = (a - (uint32_t)wide) & m;
        if ((uint64_t)a < wide)
            s->flags |= CF;
        if (((a ^ b) & (a ^ r) & sign))
            s->flags |= OF;
        if ((a ^ b ^ r) & 16)
            s->flags |= AF;
    } else {
        r = op == 4 ? a & b : op == 5 ? a | b : a ^ b;
    }
    zsp(s, r, w);
    return r;
}
static uint32_t shift(CPU *s, unsigned op, uint32_t v, uint32_t count, unsigned w) {
    uint32_t m = maskw(w), sign = UINT32_C(1) << (w - 1);
    v &= m;
    count &= 31;
    if (!count)
        return v;
    unsigned original = count;
    uint32_t old = v;
    if (op == 3 || op == 4)
        count %= w;
    if (op == 5 || op == 6)
        count %= (w + 1);
    if (!count)
        return v;
    for (unsigned i = 0; i < count; i++) {
        uint32_t c = !!(s->flags & CF), out;
        if (op == 0 || op == 3 || op == 5) {
            out = !!(v & sign);
            v = ((v << 1) | (op == 3 ? out : op == 5 ? c : 0)) & m;
        } else {
            out = v & 1;
            v = (v >> 1) | (op == 2   ? (v & sign)
                            : op == 4 ? (out * sign)
                            : op == 6 ? (c * sign)
                                      : 0);
        }
        s->flags = (s->flags & ~CF) | (out ? CF : 0);
    }
    if (op < 3)
        zsp(s, v, w);
    if (original == 1) {
        s->flags &= ~OF;
        unsigned of = 0;
        if (op == 0 || op == 3 || op == 5)
            of = !!(v & sign) ^ !!(s->flags & CF);
        else if (op == 1)
            of = !!(old & sign);
        else if (op == 4 || op == 6)
            of = !!(v & sign) ^ !!(v & (sign >> 1));
        if (of)
            s->flags |= OF;
    }
    return v;
}
static void multiply(CPU *s, uint32_t a, uint32_t b, unsigned w, int sign, int pair) {
    uint64_t q = sign ? (uint64_t)(sx(a, w) * sx(b, w)) : (uint64_t)(a & maskw(w)) * (b & maskw(w));
    uint32_t lo = (uint32_t)q & maskw(w);
    s->flags &= ~(CF | OF);
    if (sign ? (q != (uint64_t)sx(lo, w)) : ((q >> w) != 0))
        s->flags |= CF | OF;
    if (pair) {
        if (w == 8)
            s->r[EAX] = (s->r[EAX] & 0xffff0000u) | (uint16_t)q;
        else {
            s->r[EAX] = (s->r[EAX] & ~maskw(w)) | lo;
            s->r[EDX] = (s->r[EDX] & ~maskw(w)) | ((uint32_t)(q >> w) & maskw(w));
        }
    }
}
static void divide_guest(CPU *s, uint32_t divisor, unsigned w, int sign) {
    uint32_t m = maskw(w);
    uint64_t n = w == 8 ? (s->r[EAX] & 65535) : ((uint64_t)(s->r[EDX] & m) << w) | (s->r[EAX] & m);
    uint32_t q, r;
    if (!(divisor & m))
        fail(s, "divide by zero");
    if (sign) {
        int64_t a;
        if (w == 32) {
            if (n >> 63)
                a = -1 - (int64_t)(~n);
            else
                a = (int64_t)n;
        } else
            a = sx((uint32_t)n, w * 2);
        int64_t b = sx(divisor, w);
        if (a == INT64_MIN && b == -1)
            fail(s, "divide overflow");
        int64_t z = a / b;
        if (z < -(INT64_C(1) << (w - 1)) || z > ((INT64_C(1) << (w - 1)) - 1))
            fail(s, "divide overflow");
        q = (uint32_t)z & m;
        r = (uint32_t)(a % b) & m;
    } else {
        uint64_t z = n / (divisor & m);
        if (z > m)
            fail(s, "divide overflow");
        q = (uint32_t)z;
        r = (uint32_t)(n % (divisor & m));
    }
    if (w == 8)
        s->r[EAX] = (s->r[EAX] & 0xffff0000u) | q | (r << 8);
    else {
        s->r[EAX] = (s->r[EAX] & ~m) | q;
        s->r[EDX] = (s->r[EDX] & ~m) | r;
    }
}
static void stringop(CPU *s, int op, unsigned w, int repeat, unsigned source_seg,
                     unsigned address_bits) {
    unsigned n = w / 8;
    uint32_t mask = address_bits == 16 ? 65535u : UINT32_MAX;
    uint32_t count = repeat ? s->r[ECX] & mask : 1;
    while (count) {
        uint32_t a = sb(s, source_seg) + (s->r[ESI] & mask), b = sb(s, ES) + (s->r[EDI] & mask), v;
        if (op == 0) {
            v = rd(s, a, w);
            wr(s, b, v, w);
        } else if (op == 1)
            wr(s, b, s->r[EAX], w);
        else if (op == 2) {
            v = rd(s, a, w);
            s->r[EAX] = (s->r[EAX] & ~maskw(w)) | v;
        } else if (op == 3)
            alu(s, 2, rd(s, a, w), rd(s, b, w), w);
        else
            alu(s, 2, s->r[EAX], rd(s, b, w), w);
        uint32_t step = (s->flags & DF) ? 0u - n : n;
        if (op == 0 || op == 2 || op == 3)
            s->r[ESI] = (s->r[ESI] & ~mask) | ((s->r[ESI] + step) & mask);
        if (op != 2)
            s->r[EDI] = (s->r[EDI] & ~mask) | ((s->r[EDI] + step) & mask);
        count--;
        if (repeat)
            s->r[ECX] = (s->r[ECX] & ~mask) | count;
        if (repeat && op >= 3 &&
            ((repeat == 1 && !(s->flags & ZF)) || (repeat == 2 && (s->flags & ZF))))
            break;
    }
}
static long double fp_load(CPU *s, uint32_t a, unsigned size) {
    bounds(s, a, size);
    if (size == 4) {
        uint32_t u = rd(s, a, 32);
        float f;
        memcpy(&f, &u, 4);
        return f;
    }
    if (size == 8) {
        uint64_t u = rd(s, a, 32) | ((uint64_t)rd(s, a + 4, 32) << 32);
        double f;
        memcpy(&f, &u, 8);
        return f;
    }
    if (size == 10) {
        uint64_t m = rd(s, a, 32) | ((uint64_t)rd(s, a + 4, 32) << 32);
        unsigned e = rd(s, a + 8, 16);
        long double v = ldexpl((long double)m, (int)(e & 32767) - 16383 - 63);
        return e & 32768 ? -v : v;
    }
    fail(s, "unsupported floating load");
    return 0;
}
static void fp_store(CPU *s, uint32_t a, unsigned size, long double v) {
    if (size == 4) {
        float f = (float)v;
        uint32_t u;
        memcpy(&u, &f, 4);
        wr(s, a, u, 32);
        return;
    }
    if (size == 8) {
        double f = (double)v;
        uint64_t u;
        memcpy(&u, &f, 8);
        wr(s, a, (uint32_t)u, 32);
        wr(s, a + 4, (uint32_t)(u >> 32), 32);
        return;
    }
    if (size == 10) {
        int e = 0;
        unsigned sign = signbit(v) ? 32768 : 0;
        long double f = frexpl(fabsl(v), &e);
        uint64_t m = (uint64_t)ldexpl(f, 64);
        wr(s, a, (uint32_t)m, 32);
        wr(s, a + 4, (uint32_t)(m >> 32), 32);
        wr(s, a + 8, sign | (v ? e - 1 + 16383 : 0), 16);
        return;
    }
    fail(s, "unsupported floating store");
}
static void fp_push(CPU *s, long double v) {
    s->top = (s->top - 1) & 7;
    s->fp[s->top] = v;
}
static long double fp_pop(CPU *s) {
    long double v = s->fp[s->top];
    s->top = (s->top + 1) & 7;
    return v;
}
static void fp_compare(CPU *s, long double a, long double b) {
    s->fp_status &= ~0x4500;
    if (isnan(a) || isnan(b))
        s->fp_status |= 0x4500;
    else if (a < b)
        s->fp_status |= 0x100;
    else if (a == b)
        s->fp_status |= 0x4000;
}
static void interrupt_guest(CPU *, unsigned);
static void far_transfer(CPU *, uint32_t, uint32_t);
#endif
