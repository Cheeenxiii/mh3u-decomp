#include "types.h"
#include "ptr.h"

u32 func_002e6b78(u8 *arg0) {
    if (LD(u8, arg0, 0x11) == 0) { } else {
        return (u32) (LD(s32, arg0, 0x20) & 0x10000) >> 0x10;
    }
    return 0U;
}
