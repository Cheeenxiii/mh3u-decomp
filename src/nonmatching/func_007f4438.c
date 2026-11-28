/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_008559a4(s32);
extern s32 func_0082adb0(void *);

void func_007f4438(void *arg0)
{
    u8 *r5;
    u32 r0;

    r5 = (u8 *)((u8 *)arg0 + 0x1e70);

    if (func_008559a4(3) >= 2) {
        return;
    }
    if (r5[2] == 2) {
        return;
    }
    if (func_0082adb0(arg0) != 0) {
        r0 = *(u32 *)((u8 *)arg0 + 0x108);
        r0 |= 0x6000;
        *(u32 *)((u8 *)arg0 + 0x108) = r0;
        return;
    }
    if (r5[2] == 0) {
        return;
    }
    r0 = *(u32 *)((u8 *)arg0 + 0x108);
    r0 &= ~0x6000;
    *(u32 *)((u8 *)arg0 + 0x108) = r0;
}
