/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 calcInterpolatedValue_00998e8c(s32 arg0, s32 arg1);
s32 func_0099da0c(s32 arg0);
s32 isFlagSet_0099b62c(u8 *self, s32 arg1);
extern s32 data_00c43360;

u16 func_009995dc(s32 arg0, u8 *arg1) {
    s32 var_c;
    s32 var_r4;
    u16 temp_r0;
    u16 var_r0;
    u32 temp_r0_2;
    u32 temp_r1;
    u8 *temp_r5;

    temp_r0 = LD(u16, arg1, 0x5A20);
    if (temp_r0 == 0) {
        return temp_r0;
    }
    if (func_0099da0c(data_00c43360) != 0) {
        var_r4 = 0x3E7;
        temp_r5 = arg1 + 0x5800;
        if ((u32) calcInterpolatedValue_00998e8c(arg0, 0x3E7) > (u32) (LD(u32, temp_r5, 0x21C))) {
            var_r4 = 1;
            do {
                temp_r0_2 = (u32) calcInterpolatedValue_00998e8c(arg0, var_r4);
                temp_r1 = LD(u32, temp_r5, 0x21C);
                var_c = temp_r0_2 >= temp_r1;
                if (temp_r0_2 <= temp_r1) {
                    var_r0 = var_r4 + 1;
                } else {
                    var_r0 = var_r4 - 1;
                }
                var_r4 = (s32) (u16) var_r0;
                if (temp_r0_2 <= temp_r1) {
                    var_c = (u32) var_r4 >= 0x3E8U;
                }
            } while (!var_c);
        }
    } else if (isFlagSet_0099b62c((u8 *) arg0, 0x3201) != 0) {
        var_r4 = 8;
    } else if (isFlagSet_0099b62c((u8 *) arg0, 0x319D) != 0) {
        var_r4 = 7;
    } else if (isFlagSet_0099b62c((u8 *) arg0, 0x30D6) != 0) {
        var_r4 = 6;
    } else if (isFlagSet_0099b62c((u8 *) arg0, 0x30D5) != 0) {
        var_r4 = 5;
    } else if (isFlagSet_0099b62c((u8 *) arg0, 0x3071) != 0) {
        var_r4 = 4;
    } else if (isFlagSet_0099b62c((u8 *) arg0, 0x2FAA) != 0) {
        var_r4 = 3;
    } else if (isFlagSet_0099b62c((u8 *) arg0, 0x2FA9) != 0) {
        var_r4 = 2;
    } else {
        var_r4 = 1;
    }
    return (u16) var_r4;
}
