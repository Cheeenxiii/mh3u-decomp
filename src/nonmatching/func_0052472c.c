/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *D_00000000;

void func_0052472c(void)
{
    u8 *p;
    u8 *q;

    p = D_00000000;
    *(u8 *)0x312 = 2;
    q = p + 0x4c00 + 0x118;
    q[0xa8] = 0;
    q[0x2c] = 0;
    *(u8 *)0x310 = 0;
    *(u32 *)0x2f8 = 0;
    *(u32 *)0x2fc = 0;
    if (*(u8 *)0x312 < 3) {
        return;
    }
    func_0052472c();
}
