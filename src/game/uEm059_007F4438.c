#include "types.h"

s32 func_0082adb0(s32 arg0);
s32 func_008559a4(u8 *self, s32 arg1);
void func_007f4438(u8 *arg0) {
    s32 var_r0;
    u8 *temp_r5;

    temp_r5 = arg0 + 0x1000 + 0xE70;
    if (!(((u32) func_008559a4(arg0, 3) < 2U) && ((*(u8 *)((u8 *)(temp_r5) + 2)) != 2) && ((func_0082adb0((s32) arg0) != 0) || ((*(u8 *)((u8 *)(temp_r5) + 2)) != 0)))) {
        var_r0 = (*(s32 *)((u8 *)(arg0) + 0x108)) & ~0x6000;
    } else {
        var_r0 = (*(s32 *)((u8 *)(arg0) + 0x108)) | 0x6000;
    }
    (*(s32 *)((u8 *)(arg0) + 0x108)) = var_r0;
}
