#include "types.h"

s32 uIDPanelButton_vf73();
extern u8 *data_00c406c0;

void uIDPanelButtonArrow_vf73(u8 *arg0) {
    s32 temp_r1;

    uIDPanelButton_vf73();
    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x17C));
    if (temp_r1 == 0x56) {
        (*(s32 *)((u8 *)(data_00c406c0) + 0x38)) |= 4;
    } else if (temp_r1 == 0x57) {
        (*(s32 *)((u8 *)(data_00c406c0) + 0x38)) |= 8;
    }
}
