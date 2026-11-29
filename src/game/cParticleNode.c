#include "types.h"

void cParticleManager_vf11(u8 *self, s32 arg1);
void cParticleNode_vf11(u8 *self, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    cParticleManager_vf11(self, arg1);
    temp_r0 = (*(s32 *)((u8 *)(self) + 0x84));
    if (temp_r0 & 1) {
        (*(s32 *)((u8 *)(self) + 0xC)) = (s32) ((*(s32 *)((u8 *)(self) + 0xC)) | 0x20000000);
    }
    if (((u32) (temp_r0 & 2) >> 1) & ~arg1) {
        (*(s8 *)((u8 *)(self) + 0x43)) = 6;
        return;
    }
    temp_r0_2 = (*(s32 *)((u8 *)(self) + 0x214));
    (*(s8 *)((u8 *)(self) + 0x43)) = 5;
    (*(s32 *)((u8 *)(self) + 0xC)) = (s32) ((*(s32 *)((u8 *)(self) + 0xC)) | 0x80000004);
    if (temp_r0_2 & 0x01000000) {
        (*(s32 *)((u8 *)(self) + 0x214)) = (s32) (temp_r0_2 & ~0x01000000);
        (*(s16 *)((u8 *)(self) + 0x21A)) = 2;
        (*(s16 *)((u8 *)(self) + 0x21C)) = 1;
    }
}
