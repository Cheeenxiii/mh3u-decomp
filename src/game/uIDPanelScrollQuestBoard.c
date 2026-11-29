#include "types.h"

s32 checkDragDirection(s32, u8 *);
s32 func_0051c5bc(s32, s32);
u8 nID_cTouchManager_update(s32, s32 *);
extern s32 data_00c406a0;

/* name: handleDragScroll */
void uIDPanelScrollQuestBoard_vf59(s32 arg0) {
    s32 sp0;
    u8 sp4;
    s32 var_r1;
    s32 temp_r0;
    s32 temp_r0_2;

    sp0 = 0;
    sp4 = nID_cTouchManager_update(arg0 + 0x530, &sp0);
    temp_r0 = checkDragDirection(arg0 + 0x530, &sp4);

    if (temp_r0 == 4) {
        var_r1 = 0x13;
    } else if (temp_r0 == 5) {
        var_r1 = 0x14;
    } else if (sp4 == 5) {
        temp_r0_2 = (sp0 - 0x100) - 0x25;
        if (temp_r0_2 == 0) {
            var_r1 = 0x13;
        } else if (temp_r0_2 == 1) {
            var_r1 = 0x14;
        } else {
            return;
        }
    } else {
        return;
    }

    func_0051c5bc(data_00c406a0, var_r1);
}
