/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 initGyroSensor(u8 *, s32);
extern s32 data_00b71b5c;

void init_00537bbc(s32 **arg0) {
    u8 *temp_r0;

    *arg0 = &data_00b71b5c;
    temp_r0 = (u8 *)initGyroSensor((u8 *)arg0 + 4, 0) - 4;
    *(s32 *)(temp_r0 + 0x8C0) = 0;
    *(s32 *)(temp_r0 + 0x8C4) = 0;
    *(s8 *)(temp_r0 + 0x8C8) = 1;
}
