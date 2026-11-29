/* Front end: one changed decision. In the compound-update chooser (0x2c898) the two effect tests (0x2c988, 0x2c9c5) are
 * forced to their "no effect" branch, so a target that contains an assignment no longer gets the
 * pointer temporary and the back end evaluates the target address once, as the ROM shows at
 * sub_D5B2E ((sprite = X)->flags |= 0x40 -> LEA / MOVEA.L A0,A2 / ORI.W #$40,34(A0)).
 * Equivalent to changing both je (74) to jmp (EB). */
static void nt_hook(CPU *s, uint32_t pc)
{
    if (pc == UINT32_C(0x2c988) || pc == UINT32_C(0x2c9c5))
        s->flags |= ZF;
}
#define X86_INSN_HOOK(cpu, pc) nt_hook(cpu, pc)
