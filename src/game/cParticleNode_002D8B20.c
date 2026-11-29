#include "types.h"
#include "ptr.h"

void cParticleManager_vf11(u8 *self, s32 arg1);
void cParticleNode_vf11(u8 *self, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    cParticleManager_vf11(self, arg1);
    temp_r0 = LD(s32, self, 0x84);
    if (temp_r0 & 1) {
        LD(s32, self, 0xC) = (s32) (LD(s32, self, 0xC) | 0x20000000);
    }
    if (((u32) (temp_r0 & 2) >> 1) & ~arg1) {
        LD(s8, self, 0x43) = 6;
        return;
    }
    temp_r0_2 = LD(s32, self, 0x214);
    LD(s8, self, 0x43) = 5;
    LD(s32, self, 0xC) = (s32) (LD(s32, self, 0xC) | 0x80000004);
    if (temp_r0_2 & 0x01000000) {
        LD(s32, self, 0x214) = (s32) (temp_r0_2 & ~0x01000000);
        LD(s16, self, 0x21A) = 2;
        LD(s16, self, 0x21C) = 1;
    }
}
