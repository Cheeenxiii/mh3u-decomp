/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002dc3e8(s32, u8 *, s32, s32);
extern s32 data_00c179a8;

void func_0082f804(s32 arg0, s8 arg1) {
    u8 *temp_r0;
    u8 *temp_r1;

    temp_r0 = *(u8 **)(arg0 + 0x1A48);
    temp_r1 = *(u8 **)(arg0 + 0x1800);
    *(s8 *)(temp_r0 + 0xF1) = arg1;
    *(s8 *)(temp_r1 + 0xEF) = 0;
    func_002dc3e8(data_00c179a8, temp_r0, 2, 0);
}
