/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_008959c0(s32, s8);
s32 uIDPanelHunter_hidePanel(u8 *);
extern s32 data_00b916c0;
extern u8 *data_00c179c0;
extern u8 *data_00c3b978;
extern s32 data_00c40738;

void uIDPanelHunter_updateVisibility(u8 *arg0) {
    s8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r2;
    u8 *temp_r1;
    u8 *temp_r3;

    temp_r1 = func_008959c0(data_00c40738, (*(s8 *)((u8 *)(data_00c3b978) + 0x2B)));
    (*(s8 *)((u8 *)(arg0) + 0x5A8)) = 1;
    if (((*(u8 *)((u8 *)(arg0) + 0x6C9)) != 0) && !((*(s32 *)((u8 *)(data_00c179c0) + 0x18)) & 4)) {
        (*(s8 *)((u8 *)(arg0) + 0x5A8)) = 0;
    }
    temp_r2 = (*(u8 *)((u8 *)(arg0) + 0x6C8));
    if (temp_r2 == 3) {
        (*(s8 *)((u8 *)(arg0) + 0x5A8)) = 0;
    }
    temp_r3 = (*(void **)((u8 *)(arg0) + 0x6C4));
    if ((temp_r3 != NULL) && ((*(u8 *)((u8 *)(temp_r3) + 0x1C)) & 0x1F)) {
        (*(s8 *)((u8 *)(arg0) + 0x5A8)) = 0;
    }
    if (data_00b916c0 & 0x10) {
        (*(s8 *)((u8 *)(arg0) + 0x5A8)) = 0;
    }
    if ((temp_r1 != NULL) && ((*(u8 *)((u8 *)((*(void **)((u8 *)(temp_r1) + 0xD5C))) + 0x3D)) == 1) && (temp_r2 != 1)) {
        (*(s8 *)((u8 *)(arg0) + 0x5A8)) = 0;
    }
    temp_r0 = (*(s8 *)((u8 *)(arg0) + 0x5A8));
    if ((*(s8 *)((u8 *)(arg0) + 0x5A9)) != temp_r0) {
        if (temp_r0 == 0) {
            temp_r0_2 = (*(u8 *)((u8 *)(arg0) + 0x57C));
            if ((temp_r0_2 != 0) && (temp_r0_2 != 5)) {
                uIDPanelHunter_hidePanel(arg0);
            }
        }
        (*(s8 *)((u8 *)(arg0) + 0x5A9)) = (s8) (u8) (*(s8 *)((u8 *)(arg0) + 0x5A8));
    }
}
