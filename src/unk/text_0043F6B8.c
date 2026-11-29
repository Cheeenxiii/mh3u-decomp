#include "types.h"
#include "ptr.h"

void func_0043f6b8(u8 *arg0) {
    s32 temp_r1_2;
    s32 temp_r2;
    s32 var_r1;
    u32 temp_r2_2;
    u8 *temp_r1;

    temp_r2 = LD(s32, arg0, 0x6C);
    LD(s32, arg0, 0x80) = (s32) (u16) (LD(s32, arg0, 0x84));
    if ((u8) temp_r2 == 1) {
        temp_r1 = LDP(void, arg0, 0x70);
        if ((LD(f32, temp_r1, 0x30) < 0.0f)) {
            LD(f32, arg0, 0xC0) = (f32) ((u32) (LD(u32, temp_r1, 0x28)) >> 0x10);
        } else {
            LD(f32, arg0, 0xC0) = 0.0f;
        }
        if ((LD(f32, temp_r1, 0x34) < 0.0f)) {
            LD(f32, arg0, 0xC4) = (f32) ((u32) (LD(u32, temp_r1, 0x2C)) >> 0x10);
        } else {
            LD(f32, arg0, 0xC4) = 0.0f;
        }
    } else {
        LD(f32, arg0, 0xC4) = 0.0f;
        LD(f32, arg0, 0xC0) = 0.0f;
    }
    temp_r1_2 = LD(s32, arg0, 0x8C);
    temp_r2_2 = (u32) (temp_r2 << 8) >> 0x18;
    switch (temp_r2_2) {
    case 1:
    case 2:
block_18:
        var_r1 = (temp_r1_2 & ~0x80000000) | (LD(s32, LDP(void, arg0, 0x78), 0xC) << 0x1F);
        break;
    default:
        var_r1 = temp_r1_2 | 0x80000000;
        break;
    case 5:
    case 6:
        goto block_18;
    }
    LD(s32, arg0, 0x8C) = var_r1;
}
