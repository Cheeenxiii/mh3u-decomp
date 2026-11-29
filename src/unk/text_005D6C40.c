#include "types.h"
#include "ptr.h"

extern s32 data_00c43360;

u8 func_005d6c40(void) {
    return (LD(u8, data_00c43360 + 0x5A00, 0x3D));
}
