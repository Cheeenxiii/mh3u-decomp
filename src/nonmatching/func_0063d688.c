/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 addRequest_00336020(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0063ed9c(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00895594(u8 *arg0, u8 *arg1);
s32 uPlayerTest_drawBoundarySphere(u8 *arg0);
extern P(u8) data_00c40738;

void func_0063d688(s32 arg0, u8 *arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 var_r1;
    s8 temp_r5;
    u8 var_r0;

    if (arg3 >= 1) {
        if (arg3 == 3) {
            var_r1 = 6;
        } else {
            var_r1 = 5;
        }
        addRequest_00336020(LD(u8, LDP(u8, arg1, 0xD5C), 0x3C) + 0x27, var_r1, (s32) arg1, 8);
    }
    temp_r0 = func_00895594(data_00c40738, LDP(u8, arg1, 0xD5C) + 0x3B0);
    if (temp_r0 != 0) {
        var_r0 = LD(u8, LDP(u8, arg1, 0xD5C), 0x57C);
        if ((u32) var_r0 >= 4U) {
            var_r0 = 0;
        }
        temp_r5 = (s8) (LD(s32, temp_r0 + (var_r0 * 4), 0x1C));
        if (uPlayerTest_drawBoundarySphere(arg1) != 0) {
            func_0063ed9c(arg0, (s32) arg1, (s32) temp_r5, arg2);
        }
    }
}
