#include "types.h"
#include "ptr.h"

s32 clearIfEqual(u8 *arg0, s32 arg1);
extern P(u8) data_00c406a0;

s32 uIDPanel_vf70(u8 *self) {
    LD(s32, self, 0x280) = 0;
    LD(s16, self, 0x28A) = 0;
    LD(s16, self, 0x288) = 0;
    LD(s16, self, 0x28C) = 0;
    LD(s8, self, 0x27C) = 0;
    LD(s32, self, 0x284) = (s32) (LD(s32, self, 0x284) & ~0xF);
    clearIfEqual(data_00c406a0, (s32) self);
    return 0;
}
