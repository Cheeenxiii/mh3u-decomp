#include "types.h"
#include "ptr.h"
#include "game/uEnemy/EmJointCallback.h"

u8 *func_00855b90(s32 arg0);
/* name: updateJointCallback */

void uEnemy_EmJointCallback_vf14(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 temp_r1;
    u32 temp_r5;
    u8 temp_r0_2;
    u8 *temp_r0;
    u8 *var_r4;

    temp_r0 = *(u8 **)(arg0 + 4);
    if (temp_r0 != NULL) {
        temp_r1 = *(s32 *)(temp_r0 + 4) & 7;
        if ((temp_r1 != 2) && (temp_r1 != 1)) {
            *(u8 **)(arg0 + 4) = NULL;
        } else {
            temp_r5 = (u32)*(u32 *)(arg1 + 0x94) >> 0x18;
            var_r4 = func_00855b90((s32)temp_r0);
            if ((var_r4 != NULL) && (*(s32 *)var_r4 != -1)) {
                do {
                    if (*(s32 *)var_r4 == temp_r5) {
                        temp_r0_2 = var_r4[4];
                        switch (temp_r0_2) {
                        case 0:
                        case 1:
                            (*(s32 (**)(u8 *, u8 *, s32, u8 *))(
                                 *(u8 **)arg0 + 0x4C))(arg0, arg1, arg2, var_r4);
                            break;
                        case 2:
                        case 3:
                            (*(s32 (**)(u8 *, u8 *, s32, u8 *))(
                                 *(u8 **)arg0 + 0x4C))(arg0, arg1, arg2, var_r4);
                            break;
                        default:
                            (*(s32 (**)(u8 *, u8 *, s32, u8 *))(
                                 *(u8 **)arg0 + 0x50))(arg0, arg1, arg2, var_r4);
                            break;
                        }
                    }
                    var_r4 += 0x18;
                } while (*(s32 *)var_r4 != -1);
            }
        }
    }
}

typedef s32 VFn15(u8 *, s32);
void func_008363d4(u8 *self, s32 arg1) {
    s32 temp_r2_2;
    u8 *temp_r2;

    temp_r2 = LDP(void, self, 4);
    if (temp_r2 != NULL) {
        temp_r2_2 = LD(s32, temp_r2, 4) & 7;
        if ((temp_r2_2 != 2) && (temp_r2_2 != 1)) {
            LDP(void, self, 4) = NULL;
            return;
        }
        VCALL(self, 0x15, VFn15)(self, arg1);
    }
}

void func_0083640c(u8 *self) {

}

void func_00836410(u8 *self) {

}

void func_00836414(u8 *self) {

}
