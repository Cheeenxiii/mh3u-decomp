#include "types.h"

s64 memcpy_0010ad38(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 data_00c3b978;

void func_0099dd54(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r1;
    u16 temp_lr;
    u8 *temp_ip;
    u8 *temp_r2;
    u8 *temp_r3;

    temp_r3 = (u8 *) (arg0 + 0x18);
    temp_r2 = (u8 *) (data_00c3b978 + 0x14);
    var_r1 = 0;
    do {
        temp_ip = temp_r3 + (var_r1 * 2) + 0x5600; temp_lr = (*(u16 *)((u8 *)((temp_r2 + (var_r1 * 2))) + 0xC));
        var_r1 += 1;
        (*(u16 *)((u8 *)(temp_ip) + 0xC8)) = temp_lr;
    } while (var_r1 < 4);
    (*(s32 *)((u8 *)(temp_r3) + 0x24)) = (s32) (*(s32 *)((u8 *)(temp_r2) + 0xC0));
    memcpy_0010ad38(arg1, (s32) temp_r3, 0x7A00, (s32) temp_r3);
}
