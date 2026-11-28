/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 memcpy_0010ad38(u8 *, s32, s32);
extern s32 data_00c3b978;

void func_0099dd00(s32 arg0, s32 arg1) {
    s32 var_r0;
    u16 temp_r2;
    u8 *temp_r1;
    u8 *temp_r4;
    u8 *temp_r5;

    temp_r4 = (u8 *)arg0 + 0x18;
    temp_r5 = (u8 *)data_00c3b978 + 0x14;
    memcpy_0010ad38(temp_r4, arg1, 0x7A00);
    var_r0 = 0;
loop_1:
    temp_r1 = temp_r5 + (var_r0 * 2);
    temp_r2 = (*(u16 *)((u8 *)((temp_r4 + (var_r0 * 2))) + 0x56C8));
    var_r0 += 1;
    (*(u16 *)((u8 *)(temp_r1) + 0xC)) = temp_r2;
    if (var_r0 < 4) {
        goto loop_1;
    }
    (*(s32 *)((u8 *)(temp_r5) + 0xC0)) = (s32) (*(s32 *)((u8 *)(temp_r4) + 0x24));
}
