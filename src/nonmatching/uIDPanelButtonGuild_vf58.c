/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 findEntryIndex_00a2dd74(u8 *, s32);
s32 func_004349e0(u8 *);
s32 func_00535fa8(u8 *, s32, s32);
s32 func_00a2dd50(u8 *, s32, s32);
s32 uIDCockpitItem_setId(s32, s32, s32);
s32 updateState_0054937c();

void uIDPanelButtonGuild_vf58(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    updateState_0054937c();
    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x17C));
    switch (temp_r0) {
    case 0x6B:
        func_004349e0(arg0);
        return;
    case 0x6D:
    case 0x6E:
        if ((*(s32 *)((u8 *)(arg0) + 0x17C)) != 0x6D) {
            if ((*(s32 *)((u8 *)(arg0) + 0x17C)) != 0x6E) {

            } else {
                (*(s32 *)((u8 *)(arg0) + 0x33C)) = func_00a2dd50(arg0, 0x2B, 1);
                func_00535fa8(arg0, 0x25, 0);
                (*(s32 *)((u8 *)(arg0) + 0x364)) = findEntryIndex_00a2dd74(arg0, 9);
            }
        } else {
            (*(s32 *)((u8 *)(arg0) + 0x33C)) = func_00a2dd50(arg0, 0x2A, 1);
            func_00535fa8(arg0, 0x29, 0);
            (*(s32 *)((u8 *)(arg0) + 0x364)) = findEntryIndex_00a2dd74(arg0, 9);
        }
        (*(s32 *)((u8 *)(arg0) + 0x190)) = (s32) (*(s32 *)((u8 *)(arg0) + 0x33C));
        (*(void **)((u8 *)((arg0 + 0x2D8)) + 4)) = arg0;
        uIDCockpitItem_setId((*(s32 *)((u8 *)(arg0) + 0x364)), 2, 0);
        return;
    case 0x6C:
        if ((*(s32 *)((u8 *)(arg0) + 0x180)) != 5) {
            if ((*(s32 *)((u8 *)(arg0) + 0x180)) == 6) {
                (*(s32 *)((u8 *)(arg0) + 0x33C)) = func_00a2dd50(arg0, 0x23, 1);
                func_00535fa8(arg0, 0x23, 1);
                func_00535fa8(arg0, 0x27, 0);
            }
        } else {
            (*(s32 *)((u8 *)(arg0) + 0x33C)) = func_00a2dd50(arg0, 0x27, 1);
            func_00535fa8(arg0, 0x23, 0);
            func_00535fa8(arg0, 0x27, 1);
        }
        (*(s32 *)((u8 *)(arg0) + 0x190)) = (s32) (*(s32 *)((u8 *)(arg0) + 0x33C));
        func_00535fa8(arg0, 0x29, 0);
        func_00535fa8(arg0, 0x25, 0);
        temp_r0_2 = findEntryIndex_00a2dd74(arg0, 9);
        (*(s32 *)((u8 *)(arg0) + 0x364)) = temp_r0_2;
        uIDCockpitItem_setId(temp_r0_2, 2, 0);
        return;
    case 0x1F:
        return;
    }
}
