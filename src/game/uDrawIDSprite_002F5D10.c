#include "types.h"
#include "ptr.h"

void func_002f5d10(u8 *self, s32 arg1, u8 *arg2) {
    u8 *temp_r0;

    temp_r0 = (u8 *)(*(s32 *)((*(s32 *)((u8 *)(self) + 0x64)) + (arg1 * 4)));
    if (temp_r0 != NULL) {
        (*(s32 *)((u8 *)(temp_r0) + 0x18)) = (s32) (*(s32 *)((u8 *)(arg2) + 0));
        (*(s32 *)((u8 *)(temp_r0) + 0x1C)) = (s32) (*(s32 *)((u8 *)(arg2) + 4));
        (*(s32 *)((u8 *)(temp_r0) + 0x20)) = (s32) (*(s32 *)((u8 *)(arg2) + 8));
        (*(s32 *)((u8 *)(temp_r0) + 0x24)) = (s32) (*(s32 *)((u8 *)(arg2) + 0xC));
    }
}

void func_002f5d44(u8 *self, f32 farg0) {
    LD(f32, self, 0x80) = farg0;
}

void func_002f5d4c(u8 *arg0, f32 farg0) {
    LD(f32, arg0, 0x84) = farg0;
}
