/* name: updateMessageWindow */
#include "types.h"
#include "ptr.h"
#include "game/uIDCockpitMain.h"

s32 func_003422f4();
s32 func_003429c0();
s32 showMessageWindow(u8 *);

void func_003434d0(uIDCockpitMain *arg0, s32 arg1) {
    s32 temp_r5;
    s32 var_r6;
    s8 temp_r0;
    u32 var_r4;

    temp_r5 = LD(s32, arg0, 0x314);
    if (temp_r5 != 0) {
        var_r6 = 0;
        var_r4 = 0;
        do {
            temp_r0 = *(s8 *)((u8 *)temp_r5 + var_r4 + 0x210);
            if ((s32)temp_r0 >= 0) {
                if (temp_r0 & 0x10) {
                    if (func_003422f4(arg0, arg1, var_r4, temp_r0 & 0xf) != 0) {
                        var_r6 += 1;
                    }
                } else {
                    if (func_003429c0(arg0, arg1, var_r4, temp_r0 & 0xf) != 0) {
                        var_r6 += 1;
                    }
                }
            }
            var_r4 += 1;
        } while (var_r4 < 4U);
        if (var_r6 == 0) {
            showMessageWindow((u8 *)arg0);
            return;
        }
    }
}
