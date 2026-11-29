#include "types.h"

void uDrawIDGUI_setVisible(u8 *self, s32 arg1);
void func_009a7518(s32 arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;

    var_r4 = 0;
loop_1:
    temp_r0 = (*(u8 **)((u8 *)((arg0 + (var_r4 * 4))) + 0x2D8));
    if (temp_r0 != NULL) {
        uDrawIDGUI_setVisible(temp_r0, 0);
    }
    var_r4 += 1;
    if (var_r4 < 0xC) {
        goto loop_1;
    }
    var_r4_2 = 0;
loop_6:
    temp_r0_2 = (*(u8 **)((u8 *)((arg0 + (var_r4_2 * 4))) + 0x308));
    if (temp_r0_2 != NULL) {
        uDrawIDGUI_setVisible(temp_r0_2, 0);
    }
    var_r4_2 += 1;
    if (var_r4_2 < 8) {
        goto loop_6;
    }
    var_r4_3 = 0;
    do {
        temp_r0_3 = (*(u8 **)((u8 *)((arg0 + (var_r4_3 * 4))) + 0x328));
        if (temp_r0_3 != NULL) {
            uDrawIDGUI_setVisible(temp_r0_3, 0);
        }
        var_r4_3 += 1;
    } while (var_r4_3 < 0xC);
}
