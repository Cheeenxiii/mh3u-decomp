#include "types.h"

s32 func_002e388c();
u8 *func_0032e374();
extern s32 sHunterSearch_vftable;
extern u8 *data_00c179c0;

u8 *createInstance_002e5ec0(void) {
    u8 *temp_r0;

    temp_r0 = func_0032e374();
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &sHunterSearch_vftable;
    data_00c179c0 = temp_r0;
    (*(s8 *)((u8 *)(temp_r0) + 0x11)) = 0;
    func_002e388c();
    return temp_r0;
}
