#include "types.h"
#include "ptr.h"

extern s32 data_00c42554;

s32 func_00892b24(void) {
    if (LD(u8, data_00c42554 + 0x2800, 0x3D8) == 0) {
        return 1;
    }
    return 0;
}
