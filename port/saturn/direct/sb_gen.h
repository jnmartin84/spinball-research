#ifndef SB_GEN_H
#define SB_GEN_H
#include "sb_mem.h"
/* Address-taken C locals use the real SH-2 stack. */
#define SB_FRAME(name,size) uint8_t name##_storage[size] __attribute__((aligned(4))); const uint32_t name = (uint32_t)(uintptr_t)name##_storage
typedef void (*SbHostFunction)(void);
typedef uint32_t (*SbThunk)(const uint32_t *);
typedef struct SbFunction { uint32_t address; SbHostFunction function; SbThunk thunk; const char *name; uint8_t result_bytes; } SbFunction;
#define SB_THUNK_SLOTS 8
#define SB_NO_TURN UINT64_MAX
extern int sb_checking;
void sb_check_escape(const char *);
void sb_check_spin(void);
SbHostFunction sb_resolve(uint32_t a);
uint32_t sb_call_with_slots(uint32_t a,const uint32_t *s);
void sb_copy(uint32_t d,uint32_t s,uint32_t n);
void sb_zero(uint32_t d,uint32_t n);
void sb_missing_routine(const char *,uint32_t);
void sb_spin(void);
static inline void sb_loop_turn(uint64_t *last) { if (*last != SB_NO_TURN) sb_spin(); *last = 0; }
void sb_set_sr(uint16_t v);
void sb_push_sr_or(uint16_t v);
void sb_pop_sr(void);
uint32_t sb_divs_w(int32_t d,int16_t s);
void sb_set_sr_quietly(uint16_t v);
void sb_take_due_interrupts(void);
#endif
