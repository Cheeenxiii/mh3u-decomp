#include "types.h"

void func_002f6dcc(u8 *arg0, u8 *arg1) {
    (*(s32 *)((u8 *)(arg0) + 0x70)) = (s32) (*(s32 *)((u8 *)(arg1) + 0));
    (*(s32 *)((u8 *)(arg0) + 0x74)) = (s32) (*(s32 *)((u8 *)(arg1) + 4));
    (*(s32 *)((u8 *)(arg0) + 0x78)) = (s32) (*(s32 *)((u8 *)(arg1) + 8));
    (*(s32 *)((u8 *)(arg0) + 0x7C)) = (s32) (*(s32 *)((u8 *)(arg1) + 0xC));
}

void func_002f6df0(u8 *arg0, s32 arg1, f32 farg0) {
    u8 *temp_r0;

    temp_r0 = (u8 *)(*(s32 *)((*(s32 *)((u8 *)(arg0) + 0x50)) + (arg1 * 4)));
    if (temp_r0 != NULL) {
        (*(f32 *)((u8 *)(temp_r0) + 0x34)) = farg0;
    }
}
