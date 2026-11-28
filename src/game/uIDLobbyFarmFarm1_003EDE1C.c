#include "types.h"

s32 uIDCockpitItem_setId(s32, s32, s32);
s32 uIDLobbyFarmFarm1_clearFlags(u8 *);
s32 setFlags_00535d70(u8 *, s32, s32);

void func_003ede1c(u8 *arg0) {
    uIDCockpitItem_setId((*(s32 *)((u8 *)(arg0) + 0x228)), 0x14, 0);
    uIDLobbyFarmFarm1_clearFlags(arg0);
    setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x22C)), 1);
    setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x1EC)), 1);
    setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x1F0)), 1);
    setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x1F4)), 1);
    setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x1F8)), 1);
    setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x1FC)), 0);
    setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x200)), 0);
    setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x204)), 0);
    setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x208)), 0);
    setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x20C)), 0);
    setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x210)), 0);
    setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x214)), 0);
    setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x218)), 0);
    setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x21C)), 0);
    setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x220)), 0);
    setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x224)), 0);
}
