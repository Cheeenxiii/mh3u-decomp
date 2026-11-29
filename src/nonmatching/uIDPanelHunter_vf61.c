/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uIDPanelHunter.h"

u8 func_002e9dc0(u8 *);
void func_00392330(u8 *, s32);
void func_00392438(u8 *, s32, s32);
s32 func_003937dc(u8 *, u8);
void func_00398508(u8 *, s32);
void cGUIInst_playSequence(u8 *, s32, s32);
void uIDPanelHunter_updateVisibility(u8 *);
void uIDPanelHunter_updateWeaponOffset(u8 *, s32);
void uIDPanelHunter_update_00396f48(u8 *);
extern u8 *data_00c179d0;
extern u8 *data_00c3b978;

/* name: updateWeapon */
void uIDPanelHunter_vf61(u8 *arg0) {
    s32 temp_r6;
    s32 temp_r7;
    u8 temp_r5;
    u8 temp_r5_2;

    if ((*(s32 *)(arg0 + 0x158) & 1) == 0) {
        return;
    }

    *(u8 *)(arg0 + 0x6C8) = *(u8 *)(data_00c3b978 + 0x28);
    *(u8 *)(arg0 + 0x6C9) = func_002e9dc0(data_00c179d0);

    uIDPanelHunter_updateVisibility(arg0);
    uIDPanelHunter_update_00396f48(arg0);

    temp_r5 = *(u8 *)(arg0 + 0x578);
    if ((*(u8 *)(arg0 + 0x57A) != temp_r5) || (temp_r5 == 3)) {
        temp_r6 = *(s32 *)(arg0 + 0x34C);
        if (temp_r6 != 0) {
            cGUIInst_playSequence((u8 *)temp_r6, func_003937dc(arg0, temp_r5), 0);
            *(u8 *)(arg0 + 0x578) = temp_r5;
            *(u8 *)(arg0 + 0x57A) = temp_r5;
        }
    }

    temp_r5_2 = *(u8 *)(arg0 + 0x579);
    if ((*(u8 *)(arg0 + 0x57B) != temp_r5_2) || (temp_r5_2 == 3)) {
        temp_r7 = *(s32 *)(arg0 + 0x350);
        if (temp_r7 != 0) {
            cGUIInst_playSequence((u8 *)temp_r7, func_003937dc(arg0, temp_r5_2), 0);
            *(u8 *)(arg0 + 0x579) = temp_r5_2;
            *(u8 *)(arg0 + 0x57B) = temp_r5_2;
        }
    }

    func_00398508(arg0, 0);
    uIDPanelHunter_updateWeaponOffset(arg0, 0);
    func_00392330(arg0, 0);
    func_00392438(arg0, 0, 0);
    func_00392438(arg0, 1, 0);
}
