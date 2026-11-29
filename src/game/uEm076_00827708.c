#include "types.h"
#include "ptr.h"

s32 func_008559a4(s32, s32);
void spawnEffect_00333ed8(s32 arg0, s32 arg1, s32 arg2);

void uEm076_vf51(s32 arg0, u8 *arg1, u8 *arg2) {
    u8 temp_r1;

    if (*arg1 != 0xA) { } else {
        temp_r1 = *arg2;
        if ((temp_r1 != 0x1F) && (temp_r1 != 0x20) && (temp_r1 != 0x21) && (temp_r1 != 0x22)) {
            return;
        }
        if (func_008559a4(arg0, 0) & 1) {
            *arg2 -= 0x1E;
        }
    }
}

void func_0082775c(u8 *self) {
    spawnEffect_00333ed8(LD(s32, self, 0x1A68), (s32) self, 0);
}

void func_00827778(u8 *self) {

}
