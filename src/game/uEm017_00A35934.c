#include "types.h"
#include "ptr.h"

s32 func_00a35934(u8 *self, s32 arg1) {
    if ((LD(u8, LDP(void, self, 0x1A48), 3) == 0x10) && (arg1 < 1)) {
        return (LD(s32, self + 0x1C00, 0x3C4));
    }
    return 0;
}
