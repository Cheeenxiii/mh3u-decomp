#include "types.h"
#include "ptr.h"
#include "game/uEm042.h"

s32 func_00829620(s32, u8 *, s32);
s32 func_008559a4(s32, s32);
void uEnemy_vf44(u8 *self);
void setFlagBit(u8 *self, s32 arg1, s32 arg2);

void uEm042_vf66(uEm042 *this, s32 param_1) {
    void **puVar2;

    puVar2 = (void **)((u8 *)this + 0x1a48);
    if (LD(char, *puVar2, 3) == '+') {
        if (param_1 != 0) {
            return;
        }
        if (func_008559a4((s32)this, 0) == 1) {
            func_00829620((s32)this, (u8 *)*puVar2 + 0x38, 100);
        }
    }
    if (LD(char, *puVar2, 3) == ',' && param_1 == 0) {
        if (func_008559a4((s32)this, 0) == 1) {
            func_00829620((s32)this, (u8 *)*puVar2 + 0x38, 100);
        }
    }
}

void func_007c1f80(u8 *self) {
    uEnemy_vf44(self);
}

void func_007c1f84(u8 *self) {
    s32 var_r1;
    u8 *temp_r2;

    temp_r2 = LDP(void, self, 0x1A48);
    var_r1 = 0;
    if (LD(u8, temp_r2, 0x147) != 0) {
        var_r1 = 1;
    }
    if (LD(u8, temp_r2, 3) == 0x2A) {
        if (var_r1 != 0) {
            setFlagBit(self, 2, 1);
            return;
        }
        setFlagBit(self, 2, 0);
    }
}
