#include "types.h"

void func_008277b4(u8 *self, s32 arg1, s32 arg2) {
    u8 *temp_r0;

    if (!((arg1 == 0xA) && ((arg2 == 0x8D) || (arg2 == 0x8E)))) { } else {
        temp_r0 = (*(void **)((u8 *)((self + 0x1800)) + 0x248));
        (*(s32 *)((u8 *)(temp_r0) + 0x84)) = (s32) ((*(s32 *)((u8 *)(temp_r0) + 0x84)) + 0x8000);
    }
}

void func_008277e8(u8 *self, s8 *arg1, s8 *arg2) {
    *arg1 = 0xC;
    *arg2 = 1;
}
