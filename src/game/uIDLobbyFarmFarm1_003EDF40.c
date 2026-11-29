#include "types.h"

void setFlags_00535d70(u8 *self, u8 *arg1, s32 arg2);
void uIDCockpitItem_setId(u8 *arg0, s32 arg1, s32 arg2);
void uIDLobbyFarmFarm1_clearFlags(s32 arg0);
void uIDLobbyFarmFarm1_showFarm(u8 *arg0) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    uIDCockpitItem_setId((*(u8 **)((u8 *)(arg0) + 0x228)), 0, 0);
    uIDLobbyFarmFarm1_clearFlags((s32) arg0);
    setFlags_00535d70(arg0, (*(u8 **)((u8 *)(arg0) + 0x22C)), 1);
    temp_r0 = (*(void **)((u8 *)(arg0) + 0x258));
    if (temp_r0 != NULL) {
        (*(s32 *)((u8 *)(temp_r0) + 4)) = (s32) ((*(s32 *)((u8 *)(temp_r0) + 4)) | 0x4000);
    }
    temp_r0_2 = (*(void **)((u8 *)(arg0) + 0x238));
    (*(s32 *)((u8 *)(temp_r0_2) + 0x70)) = (s32) ((*(s32 *)((u8 *)(temp_r0_2) + 0x70)) & ~1);
    setFlags_00535d70(arg0, (*(u8 **)((u8 *)(arg0) + 0x1EC)), 1);
    setFlags_00535d70(arg0, (*(u8 **)((u8 *)(arg0) + 0x1F0)), 1);
    setFlags_00535d70(arg0, (*(u8 **)((u8 *)(arg0) + 0x1F4)), 1);
    setFlags_00535d70(arg0, (*(u8 **)((u8 *)(arg0) + 0x1F8)), 1);
    setFlags_00535d70(arg0, (*(u8 **)((u8 *)(arg0) + 0x1FC)), 0);
    setFlags_00535d70(arg0, (*(u8 **)((u8 *)(arg0) + 0x200)), 0);
    setFlags_00535d70(arg0, (*(u8 **)((u8 *)(arg0) + 0x204)), 0);
    setFlags_00535d70(arg0, (*(u8 **)((u8 *)(arg0) + 0x208)), 0);
    setFlags_00535d70(arg0, (*(u8 **)((u8 *)(arg0) + 0x20C)), 0);
    setFlags_00535d70(arg0, (*(u8 **)((u8 *)(arg0) + 0x210)), 0);
    setFlags_00535d70(arg0, (*(u8 **)((u8 *)(arg0) + 0x214)), 0);
    setFlags_00535d70(arg0, (*(u8 **)((u8 *)(arg0) + 0x218)), 0);
    setFlags_00535d70(arg0, (*(u8 **)((u8 *)(arg0) + 0x21C)), 0);
    setFlags_00535d70(arg0, (*(u8 **)((u8 *)(arg0) + 0x220)), 0);
    setFlags_00535d70(arg0, (*(u8 **)((u8 *)(arg0) + 0x224)), 0);
}
