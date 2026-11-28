#include "types.h"

s32 func_00752a28(s32 arg0) {
    u8 temp_r1;
    u8 *temp_r0;

    temp_r0 = (u8 *)(arg0 + 0xD60);
    temp_r1 = *(u8 *)(temp_r0 + 3);
    if ((temp_r1 != 0x14) && (temp_r1 != 0x46)) {
        goto block_6;
    }
    if ((*(u8 *)(temp_r0 + 0xDB) == 2) && (*(u8 *)(temp_r0 + 0xA55) == 0x1E)) {
        return 1;
    }
block_6:
    return 0;
}
