#include "types.h"

void func_00237708(u8 *self) {
    s32 *temp_r1;

    (*(f32 *)((u8 *)(self) + 0x6C)) = -1.0f;
    (*(s32 *)((u8 *)(self) + 0x68)) = (s32) ((*(s32 *)((u8 *)(self) + 0x68)) | 0x20000);
    temp_r1 = (*(s32 **)((u8 *)(self) + 0x94));
    if (temp_r1 != NULL) {
        *temp_r1 = 2;
        (*(s32 *)((u8 *)(self) + 0x9C)) = (s32) ((*(s32 *)((u8 *)(self) + 0x9C)) | 1);
    }
}
