/* name: setFarmData */
#include "types.h"
#include "game/uIDLobbyFarmFarm1.h"

s32 setFlags_00535d70(u8 *, s32, s32);
void uIDCockpitItem_setId(u8 *, s32, s32);
s32 uIDLobbyFarmFarm1_clearFlags(u8 *);

void func_003ecf70(uIDLobbyFarmFarm1 *arg0, s32 arg1) {
    u8 *temp_r0_3;
    u8 *temp_r0;
    u8 *temp_r0_2;

    uIDCockpitItem_setId(*(u8 **)((u8 *)arg0 + 0x228), 0x28, 0);
    uIDLobbyFarmFarm1_clearFlags((u8 *)arg0);
    setFlags_00535d70((u8 *)arg0, *(s32 *)((u8 *)arg0 + 0x230), 1);
    temp_r0 = *(u8 **)((u8 *)arg0 + 0x258);
    if (temp_r0 != NULL) {
        *(u32 *)((u8 *)temp_r0 + 4) = *(u32 *)((u8 *)temp_r0 + 4) | 0x4000;
    }
    temp_r0_2 = *(u8 **)((u8 *)arg0 + 0x238);
    *(u32 *)((u8 *)temp_r0_2 + 0x70) = *(u32 *)((u8 *)temp_r0_2 + 0x70) | 1;
    setFlags_00535d70((u8 *)arg0, *(s32 *)((u8 *)arg0 + 0x1EC), 0);
    setFlags_00535d70((u8 *)arg0, *(s32 *)((u8 *)arg0 + 0x1F0), 0);
    setFlags_00535d70((u8 *)arg0, *(s32 *)((u8 *)arg0 + 0x1F4), 0);
    setFlags_00535d70((u8 *)arg0, *(s32 *)((u8 *)arg0 + 0x1F8), 0);
    setFlags_00535d70((u8 *)arg0, *(s32 *)((u8 *)arg0 + 0x1FC), 1);
    setFlags_00535d70((u8 *)arg0, *(s32 *)((u8 *)arg0 + 0x200), 1);
    setFlags_00535d70((u8 *)arg0, *(s32 *)((u8 *)arg0 + 0x204), 1);
    setFlags_00535d70((u8 *)arg0, *(s32 *)((u8 *)arg0 + 0x208), 1);
    setFlags_00535d70((u8 *)arg0, *(s32 *)((u8 *)arg0 + 0x20C), 1);
    setFlags_00535d70((u8 *)arg0, *(s32 *)((u8 *)arg0 + 0x210), 0);
    setFlags_00535d70((u8 *)arg0, *(s32 *)((u8 *)arg0 + 0x214), 0);
    setFlags_00535d70((u8 *)arg0, *(s32 *)((u8 *)arg0 + 0x218), 0);
    setFlags_00535d70((u8 *)arg0, *(s32 *)((u8 *)arg0 + 0x21C), 0);
    setFlags_00535d70((u8 *)arg0, *(s32 *)((u8 *)arg0 + 0x220), 0);
    setFlags_00535d70((u8 *)arg0, *(s32 *)((u8 *)arg0 + 0x224), 0);
    temp_r0_3 = *(u8 **)((u8 *)arg0 + 0x254);
    if (temp_r0_3 != NULL) {
        if (arg1 == 0) {
            uIDCockpitItem_setId(temp_r0_3, 0, 0);
            return;
        }
        if (arg1 == 1) {
            uIDCockpitItem_setId(temp_r0_3, 0x14, 0);
            return;
        }
        if (arg1 == 2) {
            uIDCockpitItem_setId(temp_r0_3, 0x28, 0);
            return;
        }
    }
}
