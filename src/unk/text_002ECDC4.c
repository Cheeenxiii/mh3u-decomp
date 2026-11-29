#include "types.h"
#include "ptr.h"

u32 func_002ecdc4(u8 *arg0) {
    return (u32) (LD(s32, arg0, 8) << 0x10) >> 0x18;
}
