#include "types.h"
#include "ptr.h"

s32 uEnemy_loadEffectSequence(u8 *self);
void uEnemy_vf9(u8 *self);

void func_008277b0(u8 *self) {
    uEnemy_loadEffectSequence(self);
}

void func_008277b4(u8 *self, s32 arg1, s32 arg2) {
    u8 *temp_r0;

    if (!((arg1 == 0xA) && ((arg2 == 0x8D) || (arg2 == 0x8E)))) { } else {
        temp_r0 = LDP(void, self + 0x1800, 0x248);
        LD(s32, temp_r0, 0x84) = (s32) (LD(s32, temp_r0, 0x84) + 0x8000);
    }
}

void func_008277e8(u8 *self, s8 *arg1, s8 *arg2) {
    *arg1 = 0xC;
    *arg2 = 1;
}

void func_008277fc(u8 *self) {
    uEnemy_vf9(self);
}
