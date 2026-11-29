#include "types.h"

void func_00889f24(s32 arg0, s32 arg1);
extern s32 data_00beb6d0;

void func_00856ef0(s32 arg0) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)((arg0 + 0x1C00)) + 0x264));
    if (temp_r0 != NULL) {
        func_00889f24(data_00beb6d0, (*(s32 *)((u8 *)(temp_r0) + 0x204)));
    }
}
