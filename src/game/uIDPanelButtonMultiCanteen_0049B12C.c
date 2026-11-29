#include "types.h"
#include "ptr.h"

s32 uIDCockpitItem_setId(s32, s32, s32);
s32 uIDPanelButton_vf53();

void uIDPanelButtonMultiCanteen_vf53(u8 *arg0) {
    s32 temp_r0;

    uIDPanelButton_vf53();
    temp_r0 = LD(s32, arg0, 0x52C);
    if (temp_r0 != 0) {
        uIDCockpitItem_setId(temp_r0, 0x64, 0);
    }
}
