#include "types.h"
#include "ptr.h"

u8 *func_0032e374();
extern s32 sQuestNpc_vftable;
extern P(u8) data_00c41b18;

void createInstance_0099158c(void) {
    u8 *temp_r0;

    temp_r0 = func_0032e374();
    LDP(s32, temp_r0, 0) = &sQuestNpc_vftable;
    LD(s8, temp_r0, 0x10) = 1;
    data_00c41b18 = temp_r0;
    LD(s32, temp_r0, 0x14) = 0;
    LD(s32, temp_r0, 0x18) = 0;
    LD(s32, temp_r0, 0x1C) = 0;
    LD(s32, temp_r0, 0x20) = 0;
    LD(s32, temp_r0, 0x24) = 0;
}
