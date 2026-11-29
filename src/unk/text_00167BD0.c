#include "types.h"
#include "ptr.h"

void func_00264d64(u8 *self);
void func_00334fc0(u8 *self);
extern P(u8) data_00ca898c;
extern s32 uEffectCore_DTI;

typedef u8 *VFn5(u8 *);
typedef s32 VFn10(u8 *);
void func_00167bd0(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r0_4;
    u8 *var_r4;
    u8 *var_r4_2;
    u8 *temp_r0_2;
    u8 *var_r0;

    var_r4 = LDP(u8, data_00ca898c, 0x158);
    if (var_r4 != NULL) {
        do {
            temp_r0 = LD(s32, var_r4, 4) & 7;
            if ((temp_r0 != 2) && (temp_r0 != 1)) {

            } else {
                temp_r0_2 = VCALL(var_r4, 0x5, VFn5)(var_r4);
                if (LD(s32, temp_r0_2, 4) != LD(s32, &uEffectCore_DTI, 4)) {
                    var_r0 = LDP(void, temp_r0_2, 0x10);
                    if (var_r0 != NULL) {
loop_8:
                        if (LD(s32, var_r0, 4) != LD(s32, &uEffectCore_DTI, 4)) {
                            var_r0 = LDP(void, var_r0, 0x10);
                            if (var_r0 == NULL) {

                            } else {
                                goto loop_8;
                            }
                        } else {
                            goto block_11;
                        }
                    }
                } else {
block_11:
                    func_00264d64(var_r4);
                }
            }
            var_r4 = LDP(u8, var_r4, 0xC);
        } while (var_r4 != NULL);
    }
    if (LD(s32, arg0, 0x3E4) != 0) {
        var_r4_2 = LDP(u8, arg0, 0x3E0);
        if (var_r4_2 != NULL) {
            do {
                temp_r0_3 = LD(s32, var_r4_2, 4) & 7;
                if ((temp_r0_3 != 2) && (temp_r0_3 != 1)) {

                } else {
                    temp_r0_4 = LD(s32, var_r4_2, 0x210);
                    if (temp_r0_4 & 4) {
                        if (temp_r0_4 & 0x108) {
                            VCALL(var_r4_2, 0x10, VFn10)(var_r4_2);
                        } else {
                            func_00334fc0(var_r4_2);
                        }
                    }
                }
                var_r4_2 = LDP(u8, var_r4_2, 0x218);
            } while (var_r4_2 != NULL);
        }
    }
}
