/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 setFlag_00644e4c(s32, u8, u8);
extern u8 data_00c425e4[];

void setFlagByType(s32 arg0, u32 arg1, s8 arg2) {
    u8 *temp_r1;
    s32 temp_r4;

    if (arg1 >= 0xEU) {
        return;
    }
    temp_r1 = data_00c425e4 + (arg1 * 2);
    temp_r4 = arg0 + 0x18;
    setFlag_00644e4c(arg0, *(u8 *)(temp_r1 + 0), *(u8 *)(temp_r1 + 1));
    *(s8 *)((temp_r4 - 0x18) + 0x2a40) = arg2;
}
