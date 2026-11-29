#include "types.h"

void func_00a36d08(u8 *arg0, s32 arg1) {
    u8 *temp_r1;

    temp_r1 = (u8 *) (arg1 + 0x1000 + 0xE70);
    (*(s32 *)((u8 *)(arg0) + 0)) = (s32) (*(s32 *)((u8 *)(temp_r1) + 0x60));
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) (*(s32 *)((u8 *)(temp_r1) + 0x64));
    (*(s32 *)((u8 *)(arg0) + 8)) = (s32) (*(s32 *)((u8 *)(temp_r1) + 0x68));
    (*(f32 *)((u8 *)(arg0) + 0xC)) = 0.0f;
}
