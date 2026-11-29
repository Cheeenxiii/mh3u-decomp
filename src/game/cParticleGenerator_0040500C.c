#include "types.h"

void cParticleGenerator_updateSize(u8 *arg0) {
    
    s32 var_r1;
    u32 temp_r2;
    u8 *temp_r1_2;

    
    temp_r2 = (u32) (((s32)((*(s32 *)((u8 *)(arg0) + 0x3C)))) << 0x10) >> 0x1C;
    switch (temp_r2) {
    case 1:
    case 2:
block_15:
        var_r1 = (((s32)((*(s32 *)((u8 *)(arg0) + 0x3C)))) & ~0x10000000) | (0x10000000 & ((*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x34))) + 0xC)) << 0x1C));
        break;
    default:
        var_r1 = ((s32)((*(s32 *)((u8 *)(arg0) + 0x3C)))) | 0x10000000;
        break;
    case 5:
    case 6:
        goto block_15;
    }
    (*(s32 *)((u8 *)(arg0) + 0x3C)) = var_r1;
    (*(s32 *)((u8 *)(arg0) + 0xE4)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0xE4)) & ~0x4000);
    temp_r1_2 = (*(void **)((u8 *)(arg0) + 0x2C));
    if (((*(f32 *)((u8 *)(temp_r1_2) + 0x58)) < 0.0f)) {
        (*(f32 *)((u8 *)(arg0) + 0x198)) = (f32) ((u32) (*(u32 *)((u8 *)(temp_r1_2) + 0x50)) >> 0x10);
    } else {
        (*(f32 *)((u8 *)(arg0) + 0x198)) = 0.0f;
    }
    if (((*(f32 *)((u8 *)(temp_r1_2) + 0x5C)) < 0.0f)) {
        (*(f32 *)((u8 *)(arg0) + 0x19C)) = (f32) ((u32) (*(u32 *)((u8 *)(temp_r1_2) + 0x54)) >> 0x10);
    } else {
        (*(f32 *)((u8 *)(arg0) + 0x19C)) = 0.0f;
    }
}
