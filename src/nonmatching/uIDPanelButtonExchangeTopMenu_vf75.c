/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00387448(u8 *);
void cGUIInst_playSequence(u8 *, s32, s32);
s32 updateTimer_0038854c(u8 *);

void uIDPanelButtonExchangeTopMenu_vf75(u8 *arg0) {
    s32 temp_r1;
    u8 *temp_r0;

    if (!((*(s32 *)((u8 *)(arg0) + 0x298)) & 1)) {
        if ((*(u8 *)((u8 *)(arg0) + 0x328)) != 0) {
            temp_r0 = (*(void **)((u8 *)(arg0) + 0x2A8));
            if (temp_r0 != NULL) {
                s32 id = 4;

                if (((*(s32 *)((u8 *)(temp_r0) + 0xC)) != id) &&
                    (temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x2C8)), (temp_r1 != 0))) {
                    (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x98))(arg0, temp_r1, 1);
                }
                cGUIInst_playSequence(temp_r0, id, 0);
            }
            func_00387448(arg0);
        } else {
            updateTimer_0038854c(arg0);
        }
    }
}
