#include "types.h"
#include "ptr.h"

void cParticleManager_vf12(u8 *arg0) {
    u8 *temp_r1;

    temp_r1 = LDP(void, arg0, 4);
    LD(s32, arg0, 0x90) = (s32) (LD(s32, temp_r1, 0x104));
    LD(s32, arg0, 0x94) = (s32) (LD(s32, temp_r1, 0x108));
}

void cParticleManager_vf11(u8 *self, s32 arg1) {
    if (arg1 != 0) {
        LD(s32, self, 0x3C) = (s32) (LD(s32, self, 0x3C) & ~0x10000000);
    }
}
