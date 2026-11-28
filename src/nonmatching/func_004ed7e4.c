/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004eca34(s32);

void func_004ed7e4(u8 *arg0, s32 arg1) {
    u8 *temp_r0;
    u8 *p;

    p = arg0;
    (*(s32 *)(p) = arg1);
    p += 4;
    (*(s32 *)(p)) = -1;
    p += 4;
    temp_r0 = (u8 *)func_004eca34((s32)(arg0 + 8 + 4)) - 0xC;
    (*(s8 *)((u8 *)(temp_r0) + 0x30)) = 1;
    (*(s32 *)((u8 *)(temp_r0) + 0x38)) = -1;
    (*(s32 *)((u8 *)(temp_r0) + 0x3C)) = -1;
}
