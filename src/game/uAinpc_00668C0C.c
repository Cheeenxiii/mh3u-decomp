#include "types.h"

extern u8 *data_00c42554;
extern s32 data_00d4f1c0;

void func_00668c0c(u8 *arg0, u8 *arg1) {
    u8 temp_r2;

    temp_r2 = (*(u8 *)((u8 *)(data_00c42554) + 0xED));
    if ((temp_r2 != 6) && (temp_r2 != 0x14)) {
        return;
    }
    if ((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x54)) == 1) {
        (*(s32 *)((u8 *)(arg1) + 0)) = (s32) (*(s32 *)((u8 *)(&data_00d4f1c0) + 0));
        (*(s32 *)((u8 *)(arg1) + 4)) = (s32) (*(s32 *)((u8 *)(&data_00d4f1c0) + 4));
        (*(s32 *)((u8 *)(arg1) + 8)) = (s32) (*(s32 *)((u8 *)(&data_00d4f1c0) + 8));
        (*(f32 *)((u8 *)(arg1) + 0xC)) = 0.0f;
    }
}
