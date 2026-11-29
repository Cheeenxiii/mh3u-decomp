#include "types.h"
#include "ptr.h"

s32 func_0098c6a4(u8 *arg0) {
    if ((LD(s32, arg0, 0x6C30) != 0) && (LD(s32, arg0 + 0x6800, 0x3B4) & 8)) {
        return 1;
    }
    return 0;
}
