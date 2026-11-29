#include "types.h"
#include "ptr.h"

u8 func_005c42c8(s32 arg0, u8 *arg1) {
    if (LD(u8, arg1, 0x13) == 3) {
        return (LD(u8, arg1, 0x14));
    }
    return (LD(u8, arg1, 0x18));
}
