#include "types.h"

u8 *func_00a33b50(s32, u8, u8);
extern s32 data_00c1bff8;

s32 func_0084463c(s32 arg0) {
    return (*(u8 *)((u8 *)((*(void **)((u8 *)((arg0 + 0x1800)) + 0x248))) + 2)) + 3;
}

s32 func_00844654(s32 arg0) {
    s32 var_r0;
    u8 *temp_r0;
    u8 *temp_r4;
    u8 temp_r1;
    u8 temp_r2;

    temp_r4 = (u8 *)arg0 + 0x1800;
    temp_r4 = temp_r4 + 0x248;
    temp_r0 = *(u8 **)temp_r4;
    temp_r1 = *(u8 *)(temp_r0 + 3);
    temp_r2 = *(u8 *)(temp_r0 + 0xA);
    var_r0 = *(s32 *)(func_00a33b50(data_00c1bff8, temp_r1, temp_r2) + 0x28);
    if (var_r0 != 0) {
        var_r0 = *(s32 *)(var_r0 + (*(u8 *)(*(u8 **)temp_r4 + 0x2C3) * 4));
    }
    return var_r0;
}
