#include "types.h"
#include "ptr.h"

s32 func_004f980c(u8 *arg0, void **arg1) {
    LD(s8, *arg1, 8) = 4;
    LD(s32, arg0, 0x10) = (s32) (LD(s32, arg0, 0x10) + 1);
    LD(s32, arg0, 0x18) = (s32) (LD(s32, arg0, 0x18) - 1);
    return 0;
}
