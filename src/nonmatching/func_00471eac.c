/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateExchangeReport */
#include "types.h"
#include "game/uIDLobbyExchangeReport.h"

u8 *findEntryIndex_00a2dd74(u8 *, s32);
s32 func_0051c5bc(s32, s32);
s32 func_0051c918(u8 *);
s32 nID_cTouchManager_update(u8 *, s32 *);
void uIDCockpitItem_setId(u8 *arg0, s32 arg1, s32 arg2);
extern s32 data_00c406a0;

void func_00471eac(u8 *arg0) {
    s32 sp0;
    u8 *temp_r0;
    u8 *temp_r5;
    u8 *temp_r0_2;
    u8 *temp_r5_2;

    sp0 = 0;
    nID_cTouchManager_update(arg0 + 0x318, &sp0);
    temp_r5 = (*(void **)((u8 *)(arg0) + 0x20C));
    if ((*(s32 *)((u8 *)(temp_r5) + 0x68)) == sp0) {
        if (func_0051c918(arg0 + 0x318) == 5) {
            func_0051c5bc(data_00c406a0, 0x15);
        }
    } else {
        temp_r0 = findEntryIndex_00a2dd74(arg0, (*(s32 *)((u8 *)(temp_r5) + 0xFC)));
        if ((temp_r0 != NULL) && ((*(s32 *)((u8 *)(temp_r0) + 0xC)) != 2)) {
            if ((*(s32 *)((u8 *)(temp_r5) + 0x70)) & 1) {
                uIDCockpitItem_setId(temp_r0, 0, 0);
            }
        }
    }
    temp_r5_2 = (*(void **)((u8 *)(arg0) + 0x210));
    if ((*(s32 *)((u8 *)(temp_r5_2) + 0x68)) == sp0) {
        if (func_0051c918(arg0 + 0x318) == 5) {
            func_0051c5bc(data_00c406a0, 0x16);
        }
    } else {
        temp_r0_2 = findEntryIndex_00a2dd74(arg0, (*(s32 *)((u8 *)(temp_r5_2) + 0xFC)));
        if ((temp_r0_2 != NULL) && ((*(s32 *)((u8 *)(temp_r0_2) + 0xC)) != 2)) {
            if ((*(s32 *)((u8 *)(temp_r5_2) + 0x70)) & 1) {
                uIDCockpitItem_setId(temp_r0_2, 0, 0);
            }
        }
    }
}
