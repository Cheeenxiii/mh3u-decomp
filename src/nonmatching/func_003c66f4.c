/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_002d24e4(s32);
extern s32 data_00beb6b0;

void func_003c66f4(u8 *arg0) {
    u8 *temp_r0;
    u8 *temp_r1;

    if (arg0 == NULL) {
        return;
    }
    temp_r0 = func_002d24e4(data_00beb6b0);
    if (temp_r0 != NULL) {
        temp_r1 = arg0 + 0x4C00 + 0x118;
        *(s32 *)(temp_r0 + 4) = (s32)temp_r1;
        *(s32 *)(temp_r0 + 8) = 0xA;
        *(s8 *)(temp_r0 + 1) = 2;
        *(u8 **)(temp_r0 + 0x98A0) = temp_r0;
    }
    return;
}
