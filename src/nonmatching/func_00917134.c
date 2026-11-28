/* Not matching yet: equivalent code, a few instructions differ. */
/* name: getVoiceNo */
#include "types.h"
#include "game/uPlayer.h"

s32 func_00895594(u8 *arg0, u8 *arg1);
s32 func_008b075c(u8 *arg0, s32 arg1);
s32 uPlayer_isValidJointNo(u8 *arg0, s32 arg1);
extern u8 data_00ba3bb4[];
extern u8 data_00c40738[];
extern u8 data_00c8a440[];

u8 func_00917134(uPlayer *arg0) {
    s8 temp_r0;
    u8 var_r0;
    u8 var_r4;
    u8 *temp_r5;

    temp_r5 = data_00ba3bb4 + (u32)(*(u8 *)((u8 *)func_00895594(data_00c40738, (u8 *)(arg0->base.mBillboard + 0x3B0)) + 0x10)) * 2;
    temp_r0 = (s8)temp_r5[1];
    if (temp_r0 <= 5) {
        var_r4 = 0;
    } else if (temp_r0 <= 0xF) {
        var_r4 = 1;
    } else {
        var_r4 = 2;
    }

    do {
        if (func_008b075c((u8 *)arg0, 0xAE) != 0) {
            if (uPlayer_isValidJointNo((u8 *)arg0, 0x1E) == 0) {
                var_r4 = 0;
                break;
            }
            if (var_r4 == 0) {
                break;
            }
            var_r0 = var_r4 - 1;
        } else if (func_008b075c((u8 *)arg0, 0xB0) != 0) {
            var_r4 = 2;
            break;
        } else if (func_008b075c((u8 *)arg0, 0xAD) != 0) {
            if (uPlayer_isValidJointNo((u8 *)arg0, 0x1E) != 0) {
                break;
            }
            if (var_r4 == 0) {
                break;
            }
            var_r0 = var_r4 - 1;
        } else if (func_008b075c((u8 *)arg0, 0xAF) != 0) {
            if (uPlayer_isValidJointNo((u8 *)arg0, 0x1E) != 0) {
                var_r4 = 2;
                break;
            }
            if (var_r4 >= 2) {
                break;
            }
            var_r0 = var_r4 + 1;
        } else {
            if (uPlayer_isValidJointNo((u8 *)arg0, 0x1E) == 0) {
                break;
            }
            if (var_r4 >= 2) {
                break;
            }
            var_r0 = var_r4 + 1;
        }
        var_r4 = var_r0;
    } while (0);

    return data_00c8a440[(u32)temp_r5[0] * 3 + var_r4];
}
