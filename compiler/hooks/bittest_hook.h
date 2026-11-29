/* Back end, rule 2: a plain byte in memory is loaded into a data register before
 * BTST unless it is volatile. The ROM has 35 register-form byte bit tests and the only compiled
 * memory-form one is a volatile hardware poll (StopZ80AndWait); preserved 4.3K and 4.3D select
 * the direct form for every class-16 byte operand (rule 1 of table 0x687fc).
 * Hook: in the rule interpreter at 0x1fddf, where the rule's class ceiling (AL) is compared with the
 * left operand class (EDX), for rule 1 (EBX == 0x687fc) and a non-volatile class-16 byte operand
 * leaf (node ESI: op 2, scalar type <= 1, byte +2 low three bits != 1, the volatile marker also used by
 * the induction and RMW guards) the operand class is presented as 17, so rule 1 is skipped and the
 * ordinary rule 5 selects the evaluate-into-data-register template (MOVE.B mem,Dn / BTST #n,Dn).
 * Sequence operands (class 20) and word/long operands are untouched. */
static void bittest_hook(CPU *s, uint32_t pc)
{
    uint8_t *m;
    uint32_t node;

    if (pc != UINT32_C(0x1fddf) || s->r[EBX] != UINT32_C(0x687fc))
        return;
    m = s->mem + s->bases[(s->seg[DS] >> 3) & 8191];
    node = s->r[ESI];
    if (m[node] == 2 && m[node + 1] <= 1 && s->r[EDX] == 16 && (m[node + 2] & 7) != 1)
        s->r[EDX] = 17;
}
