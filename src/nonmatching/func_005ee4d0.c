/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_008959c0(s32, s32);
s32 func_008f2c70(s32, u8);
extern s32 data_00c40738;

void func_005ee4d0(s32 arg0, u8 arg1) {
    s32 temp_r0;
    s32 var_r4;
    u8 temp_r5;

    var_r4 = 1;
    temp_r5 = (*(u8 *)((u8 *)((*(void **)((u8 *)((*(void **)((u8 *)((arg0 + 0x8C00 + 0xEC)) + 0x4C))) + 0xD5C))) + 0x3C));
    do {
        temp_r0 = func_008959c0(data_00c40738, var_r4);
        if ((temp_r5 != var_r4) && (temp_r0 != 0)) {
            func_008f2c70(temp_r0, arg1);
        }
        var_r4 += 1;
    } while (var_r4 < 5);
}
