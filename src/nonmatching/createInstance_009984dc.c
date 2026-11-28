/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_0032e374();
extern s32 data_00b69b80;
extern u8 *data_00c42f28;

void createInstance_009984dc(void) {
    u8 *temp_r0;
    s32 *ip;

    temp_r0 = func_0032e374();
    ip = &data_00b69b80;
    *(s32 **)(temp_r0 + 0) = ip;
    *(s8 *)(temp_r0 + 0x10) = 1;
    data_00c42f28 = temp_r0;
    *(s8 *)(temp_r0 + 0x28) = 0;
    *(s8 *)(temp_r0 + 0x18) = 0;
    *(s32 *)(temp_r0 + 0x14) = 0;
    *(s32 *)(temp_r0 + 0x18) = 0;
    *(s32 *)(temp_r0 + 0x1C) = 0;
    *(s32 *)(temp_r0 + 0x20) = 0;
    *(s32 *)(temp_r0 + 0x24) = 0;
}
