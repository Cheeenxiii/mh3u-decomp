#include "types.h"

void cParticleGenerator_vf8(u8 *self);
void cParticleGeneratorLensFlare_vf8(u8 *self) {
    s32 temp_r0_2;
    s32 temp_r1;
    u8 *temp_r0; void * vv1;

    cParticleGenerator_vf8(self);
    vv1 = (*(void **)((u8 *)(self) + 0x30)); temp_r0 = vv1;
    temp_r1 = (0xF0000 & ((*(s32 *)((u8 *)(temp_r0) + 0x40)) * 0x10)) | ((*(s32 *)((u8 *)(self) + 0xE0)) & ~0xF0000);
    (*(s32 *)((u8 *)(self) + 0xE0)) = temp_r1;
    temp_r0_2 = (0xF00000 & ((*(s32 *)((u8 *)(temp_r0) + 0x40)) << 0xC)) | (temp_r1 & ~0xF00000);
    (*(s32 *)((u8 *)(self) + 0xE0)) = temp_r0_2;
    if (((u32) (temp_r0_2 * 0x10) >> 0x1C) != 6) {
        (*(s16 *)((u8 *)(self) + 0xD6)) = (s16) (0x4000 | ((u32) (*(u32 *)((u8 *)(self) + 0xD4)) >> 0x10));
    }
    (*(s8 *)((u8 *)(self) + 0x42)) = 7;
}
