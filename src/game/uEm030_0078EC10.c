#include "types.h"

s32 func_001988c4(s32);
s32 func_008586ec(s32, s32, s32);
s32 uEnemy_vf79();

s32 uEm030_vf79(s32 arg0, s32 arg1) {
    s32 var_r5;

    var_r5 = uEnemy_vf79();
    if (func_001988c4(arg0) == 0x11) {
        if (func_008586ec(arg0, 7, 6) != 0) {
            if (arg1 == 0x1B) {
                goto block_8;
            }
        } else if (((func_008586ec(arg0, 7, 5) != 0) || (func_008586ec(arg0, 7, 2) != 0) || (func_008586ec(arg0, 7, 3) != 0)) && (arg1 == 0x1C)) {
block_8:
            var_r5 = 1;
        }
    }
    return var_r5;
}

void func_0078ecc0(u8 *self) {

}
