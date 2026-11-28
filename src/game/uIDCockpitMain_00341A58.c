#include "types.h"

s32 updateFriendUi(u8 *, s32, s32);
s32 uIDCockpitMain_updateVisibility(u8 *);
s32 uIDCockpitMain_updateGauge(u8 *, s32, s32);
s32 uIDCockpitMain_updateGauge_0033fbbc(u8 *, s32, s32);
s32 uIDCockpitMain_updateCockpit(u8 *, s32);
s32 func_003414b0(u8 *, s32);
s32 uIDCockpitMain_updatePartsVisibility(u8 *);
s32 uIDCockpitMain_updateGauge_00344894(u8 *, s32, s32);
s32 func_00344f00(u8 *, s32);
s32 func_0034611c(u8 *, s32);
s32 uIDCockpitMain_updateFadeIn(u8 *, s32);
s32 uIDCockpitMain_updateGaugeColor(u8 *, s32);
s32 func_00347544(u8 *, s32);

void uIDCockpitMain_draw(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r1;

    if (arg2 == 0) {
        temp_r1 = (*(void **)((u8 *)(arg0) + 0x314));
        if (!((*(s32 *)((u8 *)(temp_r1) + 0x200)) & 1)) {
            temp_r0 = (*(void **)((u8 *)(arg0) + 0x1F8));
            if (temp_r0 != NULL) {
                (*(s32 *)((u8 *)(temp_r0) + 4)) = (s32) ((*(s32 *)((u8 *)(temp_r0) + 4)) | 0x4000);
            }
        }
        if (!((*(s32 *)((u8 *)(temp_r1) + 0x200)) & 2)) {
            temp_r0_2 = (*(void **)((u8 *)(arg0) + 0x204));
            if (temp_r0_2 != NULL) {
                (*(s32 *)((u8 *)(temp_r0_2) + 4)) = (s32) ((*(s32 *)((u8 *)(temp_r0_2) + 4)) | 0x4000);
            }
        }
    }
    uIDCockpitMain_updatePartsVisibility(arg0);
    uIDCockpitMain_updateVisibility(arg0);
    if (arg1 != 0) {
        uIDCockpitMain_updateGauge_00344894(arg0, arg1, arg2);
        uIDCockpitMain_updateGauge_0033fbbc(arg0, arg1, arg2);
        uIDCockpitMain_updateGauge(arg0, arg1, arg2);
        uIDCockpitMain_updateFadeIn(arg0, arg1);
        func_0034611c(arg0, arg1);
        if ((*(s32 *)((u8 *)(arg0) + 0x210)) & 1) {
            uIDCockpitMain_updateGaugeColor(arg0, arg1);
        }
        if ((*(s32 *)((u8 *)(arg0) + 0x210)) & 0x10) {
            func_003414b0(arg0, arg1);
        }
        if ((*(s32 *)((u8 *)(arg0) + 0x210)) & 0x20) {
            func_00347544(arg0, arg1);
        }
        if ((*(s32 *)((u8 *)(arg0) + 0x210)) & 8) {
            uIDCockpitMain_updateCockpit(arg0, arg1);
        }
        if ((*(s32 *)((u8 *)(arg0) + 0x210)) & 2) {
            func_00344f00(arg0, arg1);
        }
        if ((*(s32 *)((u8 *)(arg0) + 0x210)) & 4) {
            updateFriendUi(arg0, arg1, arg2);
        }
    }
}
