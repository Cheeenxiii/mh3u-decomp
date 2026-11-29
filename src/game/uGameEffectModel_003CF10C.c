#include "types.h"
#include "ptr.h"

s32 func_00590ebc(u8 *);
s32 func_0085eae8(u8 *arg0);
s32 func_008858f8(u8 *arg0);
void setTimer(u8 *arg0, s32 arg1);
void updateTimer_0085dd5c(u8 *arg0);
extern P(u8) data_00c39f90;
extern P(u8) data_00c3b978;
extern s32 uModel_DTI;

typedef u8 *VFn5(u8 *);
void uGameEffectModel_vf9(u8 *self) {
    s32 temp_r1;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *var_r0;

    temp_r0 = LDP(u8, self, 0xD60);
    if (temp_r0 != NULL) {
        temp_r1 = LD(s32, temp_r0, 4) & 7;
        if ((temp_r1 != 2) && (temp_r1 != 1)) {
            LDP(u8, self, 0xD60) = NULL;
        } else {
            setTimer(self, func_0085eae8(temp_r0));
        }
    }
    if ((func_0085eae8(self) != 0) && (temp_r0_2 = LDP(u8, self, 0xD60), (temp_r0_2 != NULL))) {
        temp_r0_3 = VCALL(temp_r0_2, 0x5, VFn5)(temp_r0_2);
        if (LD(s32, temp_r0_3, 4) != LD(s32, &uModel_DTI, 4)) {
            var_r0 = LDP(void, temp_r0_3, 0x10);
            if (var_r0 != NULL) {
loop_11:
                if (LD(s32, var_r0, 4) != LD(s32, &uModel_DTI, 4)) {
                    var_r0 = LDP(void, var_r0, 0x10);
                    if (var_r0 == NULL) {

                    } else {
                        goto loop_11;
                    }
                } else {
                    goto block_14;
                }
            }
        } else {
block_14:
            LD(s32, self, 0xC38) = (s32) (LD(s32, LDP(u8, self, 0xD60), 0xC38) + 1);
        }
    }
    updateTimer_0085dd5c(self);
    if ((LD(u8, self, 0xD5E) != 0) && (func_00590ebc(data_00c3b978) != 0) && (func_008858f8(data_00c39f90) == 0) && (LD(u8, data_00c3b978, 0x18E) == 0)) {
        LD(s8, self, 0xD5D) = 0;
    }
}
