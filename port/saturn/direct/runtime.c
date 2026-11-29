/* Native C calls, binary-resource function references and fixed-point operations.
 * No CPU execution model, emulated stack or simulated clock. */
#include <stdio.h>
#include <stdlib.h>

#include "sb_gen.h"
#include "direct.h"
#include "sb_native.h"


int sb_checking;


/* ------------------------------------------------------------------------ */
/* Memory blocks */

void sb_copy(uint32_t destination, uint32_t source, uint32_t size)
{
    uint32_t i;

    for (i = 0; i < size; i++) {
        sb_write8(destination + i, sb_read8(source + i));
    }
}

void sb_zero(uint32_t destination, uint32_t size)
{
    uint32_t i;

    for (i = 0; i < size; i++) {
        sb_write8(destination + i, 0);
    }
}

/* ------------------------------------------------------------------------ */
/* Function pointers hold 68000 addresses */

static const SbFunction *find_in(const SbFunction *table, unsigned count, uint32_t address)
{
    unsigned low = 0;
    unsigned high = count;

    while (low < high) {
        unsigned middle = (low + high) / 2;

        if (table[middle].address == address) {
            return &table[middle];
        }
        if (table[middle].address < address) {
            low = middle + 1;
        } else {
            high = middle;
        }
    }
    return NULL;
}

/* Translated C first, then native routines (generated list, then the
 * hand-maintained list of routines reached only through pointers). */
static const SbFunction *find_function(uint32_t address)
{
    const SbFunction *found;

    
    found = find_in(sb_translated_functions, sb_translated_functions_count, address);
    if (!found) {
        found = find_in(sb_native_called_functions, sb_native_called_functions_count, address);
    }
    if (!found) {
        found = find_in(sb_native_extra_functions, sb_native_extra_functions_count, address);
    }
    return found;
}

const char *sb_function_name(uint32_t address)
{
    const SbFunction *found = find_function(address);

    return found ? found->name : NULL;
}

SbHostFunction sb_resolve(uint32_t address)
{
    const SbFunction *found = find_function(address);

    if (!found) {
        if (sb_checking) {
            sb_check_escape("call through a pointer to unknown code");
        }
        fprintf(stderr, "Call through a pointer to 0x%06x, which has no native code.\n", (unsigned)(address & 0xffffffu));
        exit(3);
    }
    return found->function;
}

uint32_t sb_call_with_slots(uint32_t address, const uint32_t *slots)
{
    const SbFunction *found = find_function(address);

    if (!found || !found->thunk) {
        fprintf(stderr, "Call with stack arguments to 0x%06x, which has no native code.\n",
                (unsigned)(address & 0xffffffu));
        exit(3);
    }
    return found->thunk(slots);
}

void sb_missing_routine(const char *name, uint32_t address)
{
    if (sb_checking) {
        sb_check_escape(name);
    }
    fprintf(stderr, "The game called %s (0x%06x), which is not implemented natively yet.\n", name, (unsigned)address);
    exit(3);
}

/* ------------------------------------------------------------------------ */
uint32_t sb_divs_w(int32_t dividend, int16_t divisor)
{
    int32_t quotient;
    int32_t remainder;

    if (divisor == 0) {
        sat_fatal(4,"Divide by zero");
    }
    quotient = dividend / divisor;
    remainder = dividend % divisor;
    if (quotient < -32768 || quotient > 32767) {
        return (uint32_t)dividend; /* overflow leaves the register unchanged */
    }
    return ((uint32_t)(uint16_t)remainder << 16) | (uint16_t)quotient;
}

uint32_t sb_divu_w(uint32_t dividend, uint16_t divisor)
{
    uint32_t quotient;
    uint32_t remainder;

    if (divisor == 0) {
        sat_fatal(4,"Divide by zero");
    }
    quotient = dividend / divisor;
    remainder = dividend % divisor;
    if (quotient > 0xffff) {
        return dividend;
    }
    return (remainder << 16) | quotient;
}


void sb_cpu_exception(const char *name,uint32_t vector) { sat_fatal(vector,name); }
