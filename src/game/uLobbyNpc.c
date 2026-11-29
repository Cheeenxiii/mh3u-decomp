#include "types.h"
#include "ptr.h"

s32 func_009b0ef0(u8 *arg0, s32 arg1) {
    if (LD(u16, LDP(void, arg0, 0xD5C), 0x70) == arg1) {
        return 1;
    }
    return 0;
}
