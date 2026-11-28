#include "types.h"

void func_00297cbc(u8 *arg0) {
    s32 temp_r2;
    u8 *temp_r1;

    temp_r1 = (*(void **)((u8 *)(arg0) + 4));
    if (temp_r1 != NULL) {
        temp_r2 = (*(s32 *)((u8 *)(temp_r1) + 0x70)) | 1;
        (*(s32 *)((u8 *)(temp_r1) + 0x70)) = temp_r2;
        (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 4))) + 0x70)) = (s32) (temp_r2 | 2);
    }
}
