/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_005c0700(u8 *self, s32 arg1);
u8 * func_0084d3d0(u8 *self);
u8 * func_008959c0(s32 arg0, s32 arg1);
s32 func_00a39cfc(u8 *arg0, s32 arg1);
s32 func_00a3a450(u8 *arg0, s32 arg1);
s32 uEm066_isSameArea(s32 arg0, u8 *arg1);
extern P(u8) data_00c1bff8;
extern s32 data_00c40738;
extern s32 data_00c727c4;

s32 uEm032_calcAttack(u8 *arg0, s32 arg1) {
    s32 **temp_r0;
    s32 *var_r5;
    s32 temp_r0_3;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 var_r4;
    u8 *temp_r0_2;
    u8 *temp_r7;
    u8 *temp_r5;

    temp_r0 = LDP(s32 *, func_0084d3d0(arg0), 0x2C);
    if ((temp_r0 != NULL) && (var_r5 = *temp_r0, (var_r5 != NULL))) {

    } else {
        var_r5 = &data_00c727c4;
    }
    var_r4 = *(s32 *)(LD(s32, arg0, 0x1A48) + ((arg1 * 4) + 0x2C8));
    temp_r0_2 = func_008959c0(data_00c40738, arg1);
    if (temp_r0_2 != NULL) {
        temp_r0_3 = LD(s32, temp_r0_2, 4) & 7;
        if ((temp_r0_3 != 2) && (temp_r0_3 != 1)) {

            return 0;
        }
        temp_r7 = LDP(u8, temp_r0_2, 0xD5C);
        if ((LD(u8, temp_r7, 0) != 0) && (func_005c0700(data_00c1bff8, (s32) (LD(u8, temp_r7, 0x3C))) == 0) && (uEm066_isSameArea((s32) arg0, temp_r7) != 0)) {
            temp_r5 = LDP(u8, var_r5, 8);
            temp_r1 = LD(s32, temp_r5, 0xC);
            if ((temp_r1 != 0) && (func_00a39cfc(temp_r0_2, temp_r1) != 0)) {
                var_r4 += LD(s32, temp_r5, 0x10);
            }
            temp_r1_2 = LD(s32, temp_r5, 0x14);
            if ((temp_r1_2 != 0) && (func_00a3a450(temp_r0_2, temp_r1_2) != 0)) {
                var_r4 += LD(s32, temp_r5, 0x18);
            }
        }
        if (var_r4 < 0) {
            var_r4 = 0;
        }
        return var_r4;
    }
    return 0;
}
