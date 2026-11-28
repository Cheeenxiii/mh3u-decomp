#include "types.h"

s32 memcpy_0010ad38(s32, s32, s32);
s32 func_0010b828(void);

s32 func_005005d0(u8 *arg0, s32 arg1, s32 arg2) {
    s32 *temp_r5;
    s32 var_r0;

    var_r0 = func_0010b828();
    if (var_r0 != 0) {
        temp_r5 = (*(s32 **)((u8 *)((arg0 + (((*(u16 *)((u8 *)(arg0) + 0x131A)) & 1) * 0x60) + (arg1 * 4))) + 0x10B0));
        memcpy_0010ad38((*(s32 *)((u8 *)((arg0 + ((*(u16 *)((u8 *)(arg0) + 0x131E)) * 0x60) + (arg1 * 4))) + 0x1230)), arg2, 0x20);
        var_r0 = *temp_r5 | 4;
        *temp_r5 = var_r0;
        var_r0 = 1;
    }
    return var_r0;
}

void func_00500644(u8 *arg0, s16 arg1) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)((arg0 + ((*(u16 *)((u8 *)(arg0) + 0x131E)) * 4))) + 0x10A0));
    (*(s16 *)((u8 *)(temp_r0) + 0x10)) = arg1;
    (*(s32 *)((u8 *)(temp_r0) + 0)) = (s32) ((*(s32 *)((u8 *)(temp_r0) + 0)) | 0x8000);
}

s32 func_00500670(u8 *arg0, s16 arg1) {
    u8 *temp_r0;

    if (func_0010b828() != 0) {
        temp_r0 = *(void **)((u8 *)((arg0 + ((*(u16 *)((u8 *)(arg0) + 0x131E)) * 4))) + 0x10A0);
        *(s16 *)((u8 *)(temp_r0) + 0x1A) = arg1;
        *(s32 *)((u8 *)(temp_r0) + 0) = (s32) ((*(s32 *)((u8 *)(temp_r0) + 0)) | 0x10000000);
        return 1;
    }
    return 0;
}
