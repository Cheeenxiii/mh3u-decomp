#include "types.h"

s32 func_006029e0(s32 arg0, u8 *arg1) {
    s32 var_r0;

    if (arg1 == NULL) {
        return 0;
    }
    var_r0 = (*(u8 *)((u8 *)((*(void **)((u8 *)(arg1) + 0xD5C))) + 0xF7)) & 1;
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}

void resetState_00602a00(s32 arg0) {
    u8 *temp_r0;

    temp_r0 = (u8 *)(arg0 + 0x8C00 + 0x1FC);
    if ((*(u8 *)((u8 *)(temp_r0) + 0x35)) == 0) {
        (*(s8 *)((u8 *)(temp_r0) + 3)) = 0;
    } else {
        (*(s8 *)((u8 *)(temp_r0) + 3)) = 1;
    }
    (*(s32 *)((u8 *)(temp_r0) + 0x40)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x44)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x48)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x49)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x4A)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x4B)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x4C)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x4E)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x90)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x91)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x94)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x97)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x95)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x96)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x4D)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x9C)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0xA0)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x34)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x8C)) = (s32) (*(s32 *)((u8 *)(temp_r0) + 0x88));
}
