#include "types.h"

void func_00a2e7d8(u8 *arg0, u8 *arg1) {
    f32 temp_s0;
    f32 temp_s1;

    temp_s0 = (*(f32 *)((u8 *)(arg1) + 0x64));
    temp_s1 = (*(f32 *)((u8 *)(arg1) + 0x60));
    if (temp_s0 < 0.0f) {
        (*(f32 *)((u8 *)(arg0) + 0)) = (f32) (temp_s1 + temp_s0);
        (*(f32 *)((u8 *)(arg0) + 4)) = (f32) (temp_s0 * -2.0f);
        return;
    }
    (*(f32 *)((u8 *)(arg0) + 0)) = (f32) (temp_s1 - temp_s0);
    (*(f32 *)((u8 *)(arg0) + 4)) = (f32) (temp_s0 * 2.0f);
}
