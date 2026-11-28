/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *data_00c43360;

s32 func_005e92cc(s32 arg1) {
    u8 *temp_r0;

    temp_r0 = data_00c43360 + 0x18 + (arg1 * 0x148);
    if ((*(u16 *)((u8 *)(temp_r0) + 0x6FF6)) != 0) {
        return 0;
    }
    if ((*(u16 *)((u8 *)(temp_r0) + 0x6FD6)) != 0) {
        return 1;
    }
    return -1;
}
