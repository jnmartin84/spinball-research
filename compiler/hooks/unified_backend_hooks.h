/* The back end's two added rules, each documented in its own header. */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include "selfmove_hook.h"
#undef X86_INSN_HOOK
#include "bittest_hook.h"
static void unified_backend_hooks(CPU *s, uint32_t pc)
{
    selfmove_hook(s, pc);
    bittest_hook(s, pc);
}
#define X86_INSN_HOOK(cpu, pc) unified_backend_hooks(cpu, pc)
