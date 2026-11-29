/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void uDrawIDGUI_setVisible(u8 *self, s32 arg1);
void cGUIInst_playSequence(u8 *arg0, s32 arg1, s32 arg2);
typedef s32 VFn17(void *);
void releaseResources_003488d0(u8 *arg0) {
    s32 var_r1;
    s32 var_r5;
    u8 *temp_r0_2;
    u8 *temp_r0;
    u8 *temp_r4;

    var_r5 = 0;
    do {
        temp_r0 = arg0 + (var_r5 * 0x28);
        temp_r4 = temp_r0 + 0x1FC;
        if (LD(u8, temp_r0, 0x220) != 0) {
            temp_r0_2 = LDP(u8, temp_r4, 0xC);
            if (LD(s32, temp_r4, 0x18) != 0) {
                uDrawIDGUI_setVisible(temp_r0_2, 0);
                uDrawIDGUI_setVisible(LDP(u8, temp_r4, 0x10), 0);
                if (LD(u8, arg0, 0x2D4) == 3) {
                    var_r1 = 2;
                } else {
                    var_r1 = 6;
                }
                cGUIInst_playSequence(LDP(u8, temp_r4, 0x14), var_r1, 0);
            } else {
                uDrawIDGUI_setVisible(temp_r0_2, 0);
                uDrawIDGUI_setVisible(LDP(u8, temp_r4, 0x10), 0);
                cGUIInst_playSequence(LDP(u8, temp_r4, 0x14), 1, 0);
            }
            VCALL(LDP(void *, temp_r0, 0x1FC), 0x17, VFn17)(LDP(void *, temp_r0, 0x1FC));
            LD(s32, temp_r4, 0x18) = 0;
            LD(s32, temp_r4, 0x20) = 0;
            LD(s8, temp_r4, 0x24) = 0;
            LD(s32, arg0, 0x2D0) = (s32) (LD(s32, arg0, 0x2D0) + 1);
        }
        var_r5 += 1;
    } while (var_r5 < 4);
    LD(s32, arg0, 0x2CC) = 1;
    LD(s32, arg0, 0x2C8) = 0;
    if (LD(u8, arg0, 0x2D4) != 4) {
        LD(u8, arg0, 0x2D4) = 5U;
    } else {
        LD(u8, arg0, 0x2D4) = 0U;
    }
}
