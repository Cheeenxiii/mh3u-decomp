/* Not matching yet: equivalent code, a few instructions differ. */
/* name: releaseResources */
#include "types.h"

void uDrawIDGUI_setVisible(u8 *arg0, s32 arg1);
void uIDCockpitItem_setId(u8 *arg0, s32 arg1, s32 arg2);

void releaseResources_003488d0(u8 *arg0) {
    s32 var_r5;
    s32 var_r1;
    u8 *temp_r0;
    u8 *temp_r4;

    var_r5 = 0;
    do {
        temp_r0 = arg0 + (var_r5 * 0x28);
        temp_r4 = temp_r0 + 0x1FC;
        if ((*(u8 *)(temp_r0 + 0x220)) != 0) {
            if ((*(s32 *)(temp_r4 + 0x18)) == 0) {
                uDrawIDGUI_setVisible(*(u8 **)(temp_r4 + 0xC), 0);
                uDrawIDGUI_setVisible(*(u8 **)(temp_r4 + 0x10), 0);
                uIDCockpitItem_setId(*(u8 **)(temp_r4 + 0x14), 1, 0);
            } else {
                uDrawIDGUI_setVisible(*(u8 **)(temp_r4 + 0xC), 0);
                uDrawIDGUI_setVisible(*(u8 **)(temp_r4 + 0x10), 0);
                if ((*(u8 *)(arg0 + 0x2D4)) == 3) {
                    var_r1 = 2;
                } else {
                    var_r1 = 6;
                }
                uIDCockpitItem_setId(*(u8 **)(temp_r4 + 0x14), var_r1, 0);
            }
            (*(s32 (**)())((u8 *)(*(*(void ***)(temp_r0 + 0x1FC))) + 0x5C))();
            (*(s32 *)(temp_r4 + 0x18)) = 0;
            (*(s32 *)(temp_r4 + 0x20)) = 0;
            (*(s8 *)(temp_r4 + 0x24)) = 0;
            (*(s32 *)(arg0 + 0x2D0)) = (s32) ((*(s32 *)(arg0 + 0x2D0)) + 1);
        }
        var_r5 += 1;
    } while (var_r5 < 4);
    (*(s32 *)(arg0 + 0x2CC)) = 1;
    (*(s32 *)(arg0 + 0x2C8)) = 0;
    if ((*(u8 *)(arg0 + 0x2D4)) == 4) {
        (*(u8 *)(arg0 + 0x2D4)) = 0U;
    } else {
        (*(u8 *)(arg0 + 0x2D4)) = 5U;
    }
}
