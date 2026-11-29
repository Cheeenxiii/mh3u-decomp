#include "types.h"
#include "ptr.h"

extern s32 cGUIObjRoot_DTI;

typedef u8 *VFn5(u8 *);
void func_0013fe68(u8 *arg0, s32 arg1) {
    s32 temp_r2;
    s32 var_r1;
    u8 *temp_r0;
    u8 *var_r0;
    u8 *var_r4;

    temp_r2 = LD(s32, arg0, 0x68);
    if (arg1 != ((u32) (temp_r2 & 0x01000000) >> 0x18)) {
        if (arg1 != 0) {
            var_r1 = temp_r2 | 0x01000000;
        } else {
            var_r1 = temp_r2 & ~0x01000000;
        }
        var_r4 = arg0;
        LD(s32, arg0, 0x68) = var_r1;
loop_5:
        temp_r0 = VCALL(var_r4, 0x5, VFn5)(var_r4);
        if (LD(s32, temp_r0, 4) != LD(s32, &cGUIObjRoot_DTI, 4)) {
            var_r0 = LDP(void, temp_r0, 0x10);
            if (var_r0 != NULL) {
loop_7:
                if (LD(s32, var_r0, 4) != LD(s32, &cGUIObjRoot_DTI, 4)) {
                    var_r0 = LDP(void, var_r0, 0x10);
                    if (var_r0 == NULL) {
                        goto block_9;
                    }
                    goto loop_7;
                }
                goto block_11;
            }
block_9:
            var_r4 = LDP(void, var_r4, 0x84);
            if (var_r4 == NULL) {

            } else {
                goto loop_5;
            }
        } else {
block_11:
            if (var_r4 != NULL) {
                LD(s32, var_r4, 0x9C) = (s32) (LD(s32, var_r4, 0x9C) | 1);
            }
        }
    }
}
