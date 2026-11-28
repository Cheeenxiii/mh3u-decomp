/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_0099a6c4();
extern u8 *func_00892ffc();

s32 func_009985b0(void)
{
    u8 *p;
    s32 r4;

    r4 = func_0099a6c4();
    p = func_00892ffc(*(u32 *)0x0, r4);
    if (p == 0)
        return 0;
    if ((r4 & p[6]) == 0)
        return 0;
    return 1;
}
