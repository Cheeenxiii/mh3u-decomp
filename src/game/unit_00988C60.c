#include "types.h"

u8 func_00988c60(s32 arg0) {
    u8 *temp_r0;

    temp_r0 = (u8 *)arg0 + 0x64;
    if ((*(u8 *)(temp_r0 + 2) == 0) || (*(u8 *)(temp_r0 + 3) != 0)) {
        return 1;
    }
    return 0;
}
