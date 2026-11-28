/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00c43360;

s32 func_0057c2d8(s32 arg0, s32 arg1) {
    u8 *temp_r0;
    u8 temp_r0_2;

    temp_r0 = (u8 *)data_00c43360;
    temp_r0 = (u8 *)(temp_r0 + 0x18);
    temp_r0 = (u8 *)(temp_r0 + (arg0 << 4));
    temp_r0 = (u8 *)(temp_r0 + 0x1000);
    temp_r0_2 = *(u8 *)(temp_r0 + 0x128);
    switch (temp_r0_2) {
    case 13:
    case 11:
        /* fallthrough */
    case 17:
        return (*(u8 *)(temp_r0 + 0x129)) & arg1 ? 1 : 0;
    default:
        return 0xFF;
    }
}
