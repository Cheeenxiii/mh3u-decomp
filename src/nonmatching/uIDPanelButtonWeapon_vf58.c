/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initWeaponPanel */
#include "types.h"

s32 findEntryIndex_00a2dd74(u8 *, s32);
s32 *findItemById_00a2df8c(u8 *, s32);
s32 func_003e522c(u8 *, s32);
void func_00535ef8(s32, s32, s32);
s32 func_00a2dd50(u8 *, s32, s32);
void uIDCockpitItem_setId(u8 *, s32, s32);
void updateState_0054937c();

void uIDPanelButtonWeapon_vf58(u8 *arg0) {
    s32 temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *var_r0;

    updateState_0054937c();
    var_r0 = (*(void **)((u8 *)(arg0) + 0xF8));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 8));
    }
    (*(s32 *)((u8 *)(arg0) + 0x328)) = func_003e522c(var_r0, 2);
    (*(s32 *)((u8 *)(arg0) + 0x190)) = func_00a2dd50(arg0, 2, 1);
    func_00535ef8((s32)arg0, 0x17, 2);
    (*(s32 *)((u8 *)(arg0) + 0x290)) = 0;
    temp_r0 = findEntryIndex_00a2dd74(arg0, 9);
    (*(s32 *)((u8 *)(arg0) + 0x2A8)) = temp_r0;
    if (temp_r0 != 0) {
        uIDCockpitItem_setId((u8 *)temp_r0, 0, 0);
    }
    temp_r0_2 = (*(void **)((u8 *)(arg0) + 0xF8));
    if ((temp_r0_2 != NULL) && (temp_r0_3 = (*(void **)((u8 *)(temp_r0_2) + 4)), (temp_r0_3 != NULL))) {
        (*(s32 *)((u8 *)(temp_r0_3) + 0x70)) = (s32) ((*(s32 *)((u8 *)(temp_r0_3) + 0x70)) | 4);
    }
    (*(s32 **)((u8 *)(arg0) + 0x2B8)) = findItemById_00a2df8c(arg0, 0x19);
    (*(s32 **)((u8 *)(arg0) + 0x2BC)) = findItemById_00a2df8c(arg0, 0x15);
    (*(s32 **)((u8 *)(arg0) + 0x2C0)) = findItemById_00a2df8c(arg0, 0x16);
    (*(s32 **)((u8 *)(arg0) + 0x2C4)) = findItemById_00a2df8c(arg0, 0x17);
}
