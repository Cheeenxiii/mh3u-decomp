#include "types.h"
#include "ptr.h"

void uCoord_vf18(u8 *arg0, s32 arg1, s32 arg2) {
    LD(s32, arg0, 0x30) = arg1;
    LD(s32, arg0 + 0x30, 4) = arg2;
}
