#include "types.h"

void func_002a28e0(s32 arg0);
extern u8 *data_00c3b968;

u8 consumeFlag(s32 arg0) {
    u8 temp_r0;
    u8 *temp_r4;

    temp_r4 = data_00c3b968;
    func_002a28e0(arg0);
    temp_r0 = (*(u8 *)((u8 *)(temp_r4) + 0x14));
    (*(u8 *)((u8 *)(temp_r4) + 0x14)) = 0U;
    return temp_r0;
}
