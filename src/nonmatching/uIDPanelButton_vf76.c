/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 cGUIInst_playSequence(u8 *, s32, s32);

void uIDPanelButton_vf76(u8 *arg0) {
    s32 temp_r1;
    u8 *temp_r0;
    u8 *temp_r0_2;

    if ((*(s32 *)((u8 *)(arg0) + 0x17C)) == 0xD) {
        temp_r0 = (*(void **)((u8 *)(arg0) + 0x2A8));
        if (temp_r0 != NULL) {
            cGUIInst_playSequence(temp_r0, 3, 0);
        }
    }
    if (!((*(s32 *)((u8 *)(arg0) + 0x298)) & 1)) {
        temp_r0_2 = (*(void **)((u8 *)(arg0) + 0x2A8));
        if (temp_r0_2 != NULL) {
            if (((*(s32 *)((u8 *)(temp_r0_2) + 0xC)) != 1) && (temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x2C0)), (temp_r1 != 0))) {
                (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x98))(arg0, temp_r1, 1);
            }
            cGUIInst_playSequence((*(void **)((u8 *)(arg0) + 0x2A8)), 1, 0);
        }
    }
}
