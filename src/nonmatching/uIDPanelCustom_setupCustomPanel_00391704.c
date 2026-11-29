/* Not matching yet: equivalent code, a few instructions differ. */
/* name: setupCustomPanel */
#include "game/uIDPanelCustom.h"
#include "types.h"

extern s32 data_00c406a0;

void uIDCockpitItem_setId(u8 *arg0, s32 arg1, s32 arg2);
void func_005376f0(s32);
void func_00134024(u32);
void func_00134040(u32);
s32 setState_00526558(u8 *arg0, s8 arg1);
void func_00390038(u8 *);
void func_00391644(u8 *, u8 *);
void func_005269dc(u8 *);
void func_0051c5bc(u8 *, s32);
void updateState_0054937c(u8 *);

void uIDPanelCustom_setupCustomPanel_00391704(u8 *this, u8 *arg1, s8 arg2) {
    u8 *temp_r5;
    u8 *temp_r6;

    if (arg1 == NULL) {
        return;
    }
    arg1[0] = arg2;
    arg1[1] = 0;
    arg1[2] = 0;
    this[0x9F1] = 1;
    this[0x295] = 2;
    temp_r5 = *(u8 **)(this + 0xA68);
    if (arg2 == 1) {
        func_0051c5bc((u8 *)data_00c406a0, 0x52);
        if (temp_r5 != NULL) {
            *(s16 *)(temp_r5 + 0xE) = 7;
        }
        setState_00526558((u8 *)data_00c406a0, 1);
        func_005376f0(0);
        if (*(u8 **)(this + 0x488) != NULL) {
            uIDCockpitItem_setId(*(u8 **)(this + 0x488), 1, 0);
        }
        *(u8 *)(temp_r5 + 0x1B) = 0;
        func_00134040(0);
        func_00134024(0);
    } else if (arg2 == 6) {
        setState_00526558((u8 *)data_00c406a0, 1);
    } else {
        if (temp_r5 != NULL) {
            *(s16 *)(temp_r5 + 0xE) = 6;
        }
        setState_00526558((u8 *)data_00c406a0, 1);
        if (arg2 == 3) {
            func_005376f0(1);
            func_00390038(this);
            if (*(u8 **)(this + 0x488) != NULL) {
                uIDCockpitItem_setId(*(u8 **)(this + 0x488), 0, 0);
            }
            temp_r6 = temp_r5;
            *(u8 *)(temp_r6 + 0x1B) = 1;
            func_00391644(this, arg1);
            func_005269dc((u8 *)data_00c406a0);
        } else if (arg2 == 4) {
            temp_r6 = temp_r5;
            *(u8 *)(temp_r6 + 0x1B) = 1;
            if (*(u8 **)(this + 0x488) != NULL) {
                uIDCockpitItem_setId(*(u8 **)(this + 0x488), 3, 0);
            }
        }
        setState_00526558((u8 *)data_00c406a0, 0);
    }
    updateState_0054937c(this);
}
