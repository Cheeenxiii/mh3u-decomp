/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initFarm */
#include "game/uIDLobbyFarmFarm1.h"

s32 findEntryIndex_00a2dd74(u8 *, s32);
s32 func_003e522c(s32);
s32 func_00a2dd50(u8 *, s32);
s32 uIDLobbyFarmFarm1_initFarmSlots(u8 *);
s32 updateState_0054937c(u8 *);

void uIDLobbyFarmFarm1_vf58(u8 *arg0) {
    s32 temp_r0;
    s32 var_r4;
    u8 *temp_r6;

    updateState_0054937c(arg0);
    (*(s32 *)((u8 *)(arg0) + 0x1E8)) = func_00a2dd50(arg0, 0x13D);
    (*(s32 *)((u8 *)(arg0) + 0x1EC)) = func_00a2dd50(arg0, 0x13F);
    (*(s32 *)((u8 *)(arg0) + 0x1F0)) = func_00a2dd50(arg0, 0x140);
    var_r4 = 0;
    (*(s32 *)((u8 *)(arg0) + 0x1F4)) = func_00a2dd50(arg0, 0x141);
    do {
        temp_r6 = arg0 + (var_r4 * 4);
        temp_r0 = (*(s32 *)((u8 *)(temp_r6) + 0x1E8));
        if (temp_r0 != 0) {
            (*(s32 *)((u8 *)(temp_r6) + 0x218)) = func_003e522c(temp_r0);
        }
        var_r4 += 1;
    } while (var_r4 < 4);
    (*(s32 *)((u8 *)(arg0) + 0x1F8)) = func_00a2dd50(arg0, 0x143);
    (*(s32 *)((u8 *)(arg0) + 0x1FC)) = func_00a2dd50(arg0, 0x144);
    (*(s32 *)((u8 *)(arg0) + 0x200)) = func_00a2dd50(arg0, 0x145);
    (*(s32 *)((u8 *)(arg0) + 0x204)) = func_00a2dd50(arg0, 0x146);
    (*(s32 *)((u8 *)(arg0) + 0x208)) = func_00a2dd50(arg0, 0x148);
    (*(s32 *)((u8 *)(arg0) + 0x20C)) = func_00a2dd50(arg0, 0x149);
    (*(s32 *)((u8 *)(arg0) + 0x210)) = func_00a2dd50(arg0, 0x14A);
    (*(s32 *)((u8 *)(arg0) + 0x214)) = func_00a2dd50(arg0, 0x14B);
    uIDLobbyFarmFarm1_initFarmSlots(arg0);
    (*(s32 *)((u8 *)(arg0) + 0x228)) = findEntryIndex_00a2dd74(arg0, 6);
    (*(s32 *)((u8 *)(arg0) + 0x190)) = func_00a2dd50(arg0, 0x11C);
    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x88))(arg0);
}
