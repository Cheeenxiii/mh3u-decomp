/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 D_003f8b8c;
extern void func_0888db4(void *, s32, s32, s32, s32, s32);
extern void func_002d2308(void *, s32, s32, s32);

void func_002d32fc(void)
{
    s32 sp0;
    s32 sp4;
    u8 sp8[12];

    sp0 = -1;
    sp4 = 0;
    func_0888db4(sp8, D_003f8b8c, 3, 0xb, sp0, sp4);
    func_002d2308(sp8, 9, 2, 0);
}
