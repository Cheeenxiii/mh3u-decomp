#include "types.h"
#include "ptr.h"

s32 selectItem(u8 *arg0, s32 arg1) {
    LD(s8, arg0, 0xF5) = 1;
    return *(s32 *)(LD(s32, arg0, 0x48) + (arg1 * 4));
}

s8 func_004861c8(u8 *arg0) {
    return (LD(s8, arg0, 0xEA));
}
