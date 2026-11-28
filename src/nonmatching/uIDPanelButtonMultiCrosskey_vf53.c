/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00274e48(s32 *, s32, s32);
s32 func_00534dc8(s32);
s32 uIDPanelButton_vf53(void **);
extern s32 data_00c406a0;

void uIDPanelButtonMultiCrosskey_vf53(void **arg0) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_00534dc8(data_00c406a0);
    if (temp_r0 != 0) {
        func_00274e48(&sp0, temp_r0, 9);
        (*(s32 (**)(void **, s32 *))((u8 *)(*arg0) + 0x108))(arg0, &sp0);
        uIDPanelButton_vf53(arg0);
        return;
    }
    uIDPanelButton_vf53(arg0);
}
