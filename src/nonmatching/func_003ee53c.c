/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_003ee584(s32, s32, s16);
s32 func_003eea50(s32, s32);
s32 uIDLobbyFarmFarm1_setupFarmSlotPositions();
extern u8 data_00c406c0[];

void func_003ee53c(s32 arg0, s32 arg1) {
    u8 *temp_r0;
    s32 a0;
    s32 a1;

    a1 = arg1;
    a0 = arg0;
    uIDLobbyFarmFarm1_setupFarmSlotPositions();
    temp_r0 = *(u8 **)data_00c406c0;
    temp_r0 = temp_r0 + 0x6400 + 0x378;
    func_003ee584(a0, (*(s16 *)(temp_r0 + 2)) + 1, (*(s16 *)(temp_r0 + 4)));
    func_003eea50(a0, a1);
}
