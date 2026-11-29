/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 setFlags_00535d70(u8 *, s32, s32);
s32 cGUIInst_playSequence(s32, s32, s32);
extern s32 data_00b08cb0;

void uIDLobbyFarmFarm1_setFlag(u8 *arg0) {
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r1_3;
    u8 *temp_r1_4;

    cGUIInst_playSequence((*(s32 *)((u8 *)(arg0) + 0x234)), 0x28, 0);
    setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x238)), 0);
    setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x23C)), 1);
    setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x240)), 1);
    setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x244)), 1);
    setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x248)), 1);
    setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x24C)), 1);
    setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x250)), 1);
    setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x254)), 1);
    setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x258)), 1);
    setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x25C)), 1);
    setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x260)), 1);
    temp_r1 = (*(void **)((u8 *)(arg0) + 0x288));
    if (temp_r1 != NULL) {
        (*(s8 *)((u8 *)(temp_r1) + 0x294)) = (s8) (*(u32 *)((u8 *)(&data_00b08cb0) + 4));
    }
    temp_r1_2 = (*(void **)((u8 *)(arg0) + 0x28C));
    if (temp_r1_2 != NULL) {
        (*(s8 *)((u8 *)(temp_r1_2) + 0x294)) = (s8) ((u32) ((*(u32 *)((u8 *)(&data_00b08cb0) + 4)) << 0x10) >> 0x18);
    }
    temp_r1_3 = (*(void **)((u8 *)(arg0) + 0x290));
    if (temp_r1_3 != NULL) {
        (*(s8 *)((u8 *)(temp_r1_3) + 0x294)) = (s8) ((u32) ((*(u32 *)((u8 *)(&data_00b08cb0) + 4)) << 8) >> 0x18);
    }
    temp_r1_4 = (*(void **)((u8 *)(arg0) + 0x294));
    if (temp_r1_4 != NULL) {
        (*(s8 *)((u8 *)(temp_r1_4) + 0x294)) = (s8) ((u32) (*(u32 *)((u8 *)(&data_00b08cb0) + 4)) >> 0x18);
    }
}
