/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_0010b740(void *);
extern void func_004e4f9c(void *);

void func_003a679c(void *a0, s32 a1, s32 a2)
{
    u8 *p;
    u32 *r0;
    u32 r1;

    p = (u8 *)a0 + 0x400;
    p = p + 0x3bc;
    func_0010b740(p);
    r0 = (u32 *)((u8 *)a0 + (a2 * 7) * 16);
    r1 = r0[0x90 / 4];
    if (a1 != 0) {
        r1 |= 2;
    } else {
        r1 &= ~2;
    }
    r0[0x90 / 4] = r1;
    func_004e4f9c(p);
}
