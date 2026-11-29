#include "types.h"
#include "ptr.h"

s32 setFlag(u8 *arg0, s32 arg1) {
    if (LD(u8, arg0, 0x4C) != 0) {
        return 0;
    }
    if (arg1 != 0) {
        LD(u8, arg0, 0x4C) = 1U;
    }
    return 1;
}
