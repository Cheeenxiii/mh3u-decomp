/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void uDrawIDGUI_setColor(u8 *self, u8 *arg1);
void uIDCockpitItem_setId(u8 *arg0, s32 arg1, s32 arg2);
void func_002d4570(u8 *arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r6;
    u16 temp_r0_2;
    u8 *temp_r0;
    u8 *temp_r3;

    var_r6 = 0;
    var_r4 = LD(u16, arg0, 0x70) - 1;
    if (var_r4 >= 0) {
        do {
            if (LD(u8, arg0 + var_r4, 0x3C) != 0) {
                temp_r0 = LDP(u8, arg0 + (var_r6 * 4), 0x10);
                if (temp_r0 != NULL) {
                    var_r6 += 1;
                    uDrawIDGUI_setColor(temp_r0, arg0 + (var_r4 * 0x10) + 0x40);
                }
            }
            var_r4 -= 1;
        } while (var_r4 >= 0);
    }
    temp_r3 = LDP(u8, arg0, 0xC);
    if (temp_r3 != NULL) {
        temp_r0_2 = LD(u16, arg0, 0x70);
        if (temp_r0_2 != 0) {
            uIDCockpitItem_setId(temp_r3, temp_r0_2 + 3, arg1);
            return;
        }
        uIDCockpitItem_setId(temp_r3, 0, 0);
    }
}
