#include "types.h"
#include "ptr.h"

void func_002f6170(u8 *self, s32 arg1, s32 arg2) {
    s32 temp_r1;
    s32 var_r1;
    u8 *temp_r0;

    temp_r0 = (u8 *)(*(s32 *)((*(s32 *)((u8 *)(self) + 0x64)) + (arg1 * 4)));
    if (temp_r0 != NULL) {
        temp_r1 = (*(s32 *)((u8 *)(temp_r0) + 8));
        if (arg2 == 0) {
            var_r1 = temp_r1 & ~0x04000000;
        } else {
            var_r1 = temp_r1 | 0x04000000;
        }
        (*(s32 *)((u8 *)(temp_r0) + 8)) = var_r1;
    }
}

void func_002f6198(u8 *self, s32 arg1, s32 arg2) {
    u8 *temp_r0;

    temp_r0 = (u8 *)(*(s32 *)(LD(s32, self, 0x64) + (arg1 * 4)));
    if (temp_r0 != NULL) {
        LD(s32, temp_r0, 0x30) = arg2;
    }
}
