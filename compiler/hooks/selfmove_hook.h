/* Back end, rule 1: one added final-pass rule: a MOVE whose source and destination are the same register is
 * deleted, the way the pair-fold route (0x362f7) deletes a redundant second MOVE.
 *
 * Why: the ROM never contains MOVE.L Dn,Dn, while preserved 4.3K and 4.3D both leave
 * one whenever a saved-register local is rewritten to D0 and returned, or when an
 * assignment in a loop condition becomes its own test.
 * Neither the assembler nor the linker can remove it.
 *
 * How: at the route entry 0x362f7 (reached only for MOVE opcode 0x34, with the
 * current record in ESI) the hook performs exactly what the route's own delete path
 * 0x36422 does: EDI += record size, unlink the record as 0x346bc does for a MOVE
 * (head case, prev->next, next->prev; no free-list push for opcode 0x34), and
 * INC WORD [0x6c1ba]. It then clears the record's mode nibble so the route's own
 * mode check exits to the loop tail, which advances through the record's intact
 * next pointer, the same record the native delete path continues with. The route
 * is skipped, as natively, when option byte 0x6c141 disables it.
 * Record layout (inferred): +0 next, +4 prev,
 * +9 opcode, +0xa size, +0xb mode nibble | width, +0xe/+0x10 operand words.
 */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

static uint32_t sm_rd16(const uint8_t *m, uint32_t a) { return m[a] | (uint32_t)m[a + 1] << 8; }
static uint32_t sm_rd32(const uint8_t *m, uint32_t a) { return sm_rd16(m, a) | sm_rd16(m, a + 2) << 16; }
static void sm_wr16(uint8_t *m, uint32_t a, uint32_t v) { m[a] = (uint8_t)v; m[a + 1] = (uint8_t)(v >> 8); }
static void sm_wr32(uint8_t *m, uint32_t a, uint32_t v) { sm_wr16(m, a, v & 0xffffu); sm_wr16(m, a + 2, v >> 16); }

static void selfmove_hook(CPU *s, uint32_t pc)
{
    static int logging = -1;
    uint8_t *m;
    uint32_t rec, head, next, prev, left, right;

    if (pc != UINT32_C(0x362f7))
        return;
    m = s->mem + s->bases[(s->seg[DS] >> 3) & 8191];
    rec = s->r[ESI];
    if (m[0x6c141] != 0 || m[rec + 9] != 0x34 || (m[rec + 0xb] & 0xf) != 5)
        return;
    left = sm_rd16(m, rec + 0xe);
    right = sm_rd16(m, rec + 0x10);
    if (left != right)
        return;
    if (logging < 0)
        logging = getenv("SELFMOVE_LOG") != NULL;
    if (logging)
        fprintf(stderr, "selfmove: delete record %08x operands %04x size %u\n", rec, left, m[rec + 0xa]);
    s->r[EDI] += m[rec + 0xa];                      /* 0x36422..0x36427 */
    head = sm_rd32(m, 0x6ba18);                     /* 0x346bc unlink, opcode 0x34 path */
    next = sm_rd32(m, rec);
    prev = sm_rd32(m, rec + 4);
    if (rec == head) {
        sm_wr32(m, 0x6ba18, next);
    } else {
        sm_wr32(m, prev, next);
        if (next)
            sm_wr32(m, next + 4, prev);
    }
    sm_wr16(m, 0x6c1ba, (sm_rd16(m, 0x6c1ba) + 1) & 0xffffu);   /* 0x36432 */
    m[rec + 0xb] &= 0xf0;                           /* route exits at its mode check */
}
#define X86_INSN_HOOK(cpu, pc) selfmove_hook(cpu, pc)
