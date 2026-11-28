#include "types.h"

s32 cParticleGenerator_vf8();

void cParticleGeneratorCustom_vf8(u8 *arg0) {
    u8 *temp_r0;

    cParticleGenerator_vf8();
    (*(s8 *)((u8 *)(arg0) + 0x42)) = 0x2F;
    temp_r0 = (*(void **)((u8 *)(arg0) + 0x30));
    (*(s8 *)((u8 *)(arg0) + 0x18C)) = (s8) (*(s32 *)((u8 *)(temp_r0) + 0x40));
    (*(s32 *)((u8 *)(arg0) + 0x168)) = (s32) (*(s32 *)((u8 *)(temp_r0) + 0x48));
    (*(s32 *)((u8 *)(arg0) + 0x16C)) = (s32) (*(s32 *)((u8 *)(temp_r0) + 0x4C));
    (*(s32 *)((u8 *)((arg0 + 0x16C)) + 0xC)) = (s32) (temp_r0 + 0x48);
}
