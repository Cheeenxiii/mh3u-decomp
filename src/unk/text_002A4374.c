#include "types.h"

extern u8 *data_00c406a0;

void func_002a4374(s32 arg0, s32 arg1) {
    s16 var_r2;
    u8 *temp_r1;
    u8 *temp_r3;

    temp_r1 = (u8 *) (arg0 + 0x18);
    if (arg1 != 0) {
        (*(s16 *)((u8 *)(temp_r1) + 0x150)) = -1;
    }
    (*(s32 *)((u8 *)(temp_r1) + 4)) = 0;
    (*(s32 *)((u8 *)(temp_r1) + 8)) = 0;
    (*(s32 *)((u8 *)(temp_r1) + 0xC)) = 0;
    var_r2 = 0;
    (*(s8 *)((u8 *)(temp_r1) + 0x158)) = 0;
    do {
        temp_r3 = temp_r1 + (var_r2 * 0x10);
        (*(s32 *)((u8 *)(temp_r3) + 0x10)) = 0;
        (*(s32 *)((u8 *)(temp_r3) + 0x14)) = 0;
        var_r2 = (s16) (var_r2 + 1);
        (*(f32 *)((u8 *)(temp_r3) + 0x18)) = 0.0f;
        (*(s32 *)((u8 *)(temp_r3) + 0x1C)) = -1;
    } while ((s32) var_r2 < 0x14);
}

s32 func_002a43d8(s32 arg0) {
    u8 *temp_r0;

    temp_r0 = (u8 *)arg0 + 0x18;
    if (!((*(u8 *)((u8 *)(data_00c406a0) + 0x39A)) & 7) && ((*(s16 *)((u8 *)(temp_r0) + 0x150)) == -2)) {
        return (*(s32 *)((u8 *)(temp_r0) + 8));
    }
    return 0;
}

s32 func_002a4410(s32 arg0) {
    u8 *temp_r0;

    temp_r0 = (u8 *)arg0 + 0x18;
    if (!((*(u8 *)((u8 *)(data_00c406a0) + 0x39A)) & 7) && ((*(s16 *)((u8 *)(temp_r0) + 0x150)) == -2)) {
        return (*(s32 *)((u8 *)(temp_r0) + 4));
    }
    return 0;
}
