#include "types.h"
#include "ptr.h"

u8 *func_0032e374();
extern s32 sQuestBaitEnemy_vftable;
extern P(u8) data_00c40ae8;

void createInstance_003b5320(void) {
    u8 *temp_r0;

    temp_r0 = func_0032e374();
    LDP(s32, temp_r0, 0) = &sQuestBaitEnemy_vftable;
    LD(s8, temp_r0, 0x10) = 1;
    data_00c40ae8 = temp_r0;
    LD(s8, temp_r0, 0xA4) = 0;
}
