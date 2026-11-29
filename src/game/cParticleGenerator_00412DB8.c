#include "types.h"
#include "ptr.h"

s32 cParticleManager_vf11();

void cParticleGenerator_vf11(u8 *arg0, s32 arg1) {
    s32 temp_r0;

    cParticleManager_vf11();
    temp_r0 = LD(s32, arg0, 0x84);
    if (temp_r0 & 1) {
        LD(s32, arg0, 0xC) = (s32) (LD(s32, arg0, 0xC) | 0x20000000);
    }
    if ((temp_r0 & 2) && (arg1 == 0)) {
        LD(s8, arg0, 0x43) = 6;
        return;
    }
    LD(s8, arg0, 0x43) = 5;
    LD(s32, arg0, 0xC) = (s32) (LD(s32, arg0, 0xC) | 0x80000004);
}
