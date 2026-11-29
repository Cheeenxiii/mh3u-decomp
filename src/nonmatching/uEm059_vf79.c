/* Not matching yet: equivalent code, a few instructions differ. */
#include "game/uEm059.h"

s32 func_008586ec(s32 arg0, s32 arg1, s32 arg2);
s32 uEnemy_vf79(uEm059 *this, s32 arg1);

extern u8 DAT_007f6d58[];

s32 uEm059_vf79(uEm059 *this, s32 arg1) {
    s32 var_r5;
    void **temp_r0;

    var_r5 = uEnemy_vf79(this, arg1);
    if (arg1 == 0x1E) {
        if (func_008586ec((s32)this, 1, 0x21) == 0) {
            var_r5 = 1;
        }
    } else if (arg1 == 0x1D) {
        if (func_008586ec((s32)this, 1, 0x21) != 0) {
            var_r5 = 1;
        }
    } else {
        temp_r0 = (void **)((u8 *)this + 0x1A48);
        if (arg1 == 0x5B) {
            if (DAT_007f6d58[(u32)this] != 0) {
                if (*(u8 *)((u8 *)*temp_r0 + 3) == 0x3D) {
                    var_r5 = 1;
                }
            }
        } else if (arg1 == 0x40) {
            if (*(u8 *)((u8 *)*temp_r0 + 3) == 0x3B) {
                var_r5 = 1;
            }
        } else if (arg1 == 0x41) {
            if (*(u8 *)((u8 *)*temp_r0 + 3) == 0x3C) {
                var_r5 = 1;
            }
        } else if (arg1 == 0x42) {
            if (*(u8 *)((u8 *)*temp_r0 + 3) == 0x3D) {
                var_r5 = 1;
            }
        }
    }
    return var_r5;
}
