#include "types.h"

extern s32 data_00c42554;

s32 func_00892e5c(void) {
    u8 *ptr = (u8 *)(data_00c42554 + 0x2800 + 0x3D8);
    if (ptr[8] == 0) {
        return 1;
    }
    return 0;
}
