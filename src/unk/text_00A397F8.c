#include "types.h"
#include "ptr.h"

s32 func_00a397f8(u8 *arg0, s32 arg1) {
    if ((s32) (LD(s16, LDP(void, arg0, 0xD5C), 0x638)) < arg1) {
        return 0;
    }
    return 1;
}
