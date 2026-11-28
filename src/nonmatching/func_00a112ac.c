/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_00a10d38(void *, void *, s32);
extern void func_00a105320(void *, s32, void *);
extern void func_00a102d60(void *, void *);

void func_00a112ac(u8 *r0, s32 r1, s32 r2)
{
    u8 sp28[8];
    u8 sp8[0x20];

    if (r1 == 0 || r2 == 0)
        return;

    func_00a10d38(sp28, r0 + 0x34, 8);
    func_00a105320(sp28, 0x20, (void *)0x00a112e0);
    func_00a102d60((void *)r1, sp28);
}
