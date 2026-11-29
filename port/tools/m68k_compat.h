/* Forced include for reading the recovered sources with clang's 68000 front end.
 * Microtec MCC68K aligns everything wider than a byte to two bytes. */
#pragma pack(2)
/* Microtec inline assembly: asm(type, "line", ...). c2host.py maps each
 * fragment to its native meaning (see INLINE_ASM there). */
#define asm(type, ...) ((type)__mcc_asm(__VA_ARGS__))
extern int __mcc_asm(const char *, ...);
