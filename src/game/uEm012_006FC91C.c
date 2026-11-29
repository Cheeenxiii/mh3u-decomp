#include "types.h"
#include "ptr.h"

void uEnemy_vf44(u8 *self);
s32 func_001988c4(s32);
s32 func_008586ec(s32, s32, s32);
s32 uEnemy_vf79();
void func_006fd6e4(s32 arg0);

void func_006fc91c(u8 *self) {
    uEnemy_vf44(self);
}

s32 uEm012_vf79(s32 arg0, s32 arg1) {
    s32 var_r5;

    var_r5 = uEnemy_vf79();
    if (func_001988c4(arg0) == 0xC9) {
        if (func_008586ec(arg0, 1, 6) != 0) {
            if (arg1 == 0xF) {
                goto block_5;
            }
        } else if (arg1 == 0x10) {
block_5:
            var_r5 = 1;
        }
    }
    return var_r5;
}

void func_006fc97c(u8 *self) {
    if (LD(u8, LDP(void, self, 0x1A48), 3) == 0x2D) {
        func_006fd6e4((s32) self);
    }
}
