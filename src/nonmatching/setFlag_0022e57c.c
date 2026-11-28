/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *data_00c3b978;

void setFlag_0022e57c(u32 arg0) {
    u8 *temp_r0;
    s32 temp_r1;

    temp_r0 = data_00c3b978 + 0x14 + ((arg0 >> 5) * 4);
    temp_r1 = *(s32 *)(temp_r0 + 0x110);
    *(s32 *)(temp_r0 + 0x110) = temp_r1 | (1 << (arg0 & 0x1F));
}
