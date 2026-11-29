#include "types.h"

void func_00884870(s32 arg0, s32 arg1, f32 farg0) {
    u8 *temp_r0;

    temp_r0 = (u8 *) (arg0 + (arg1 * 8));
    (*(f32 *)((u8 *)(temp_r0) + 0x140)) = farg0;
    (*(f32 *)((u8 *)((temp_r0 + 0x140)) + 4)) = (f32) (farg0 * farg0);
}

void func_00884884(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0x74)) = arg1;
}
