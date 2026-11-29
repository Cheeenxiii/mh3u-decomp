#include "types.h"
#include "ptr.h"

s32 func_006663c4(u8 *arg0) {
    if (LD(u8, LDP(void, arg0, 0xD5C), 0x324) == 2) {
        return 1;
    }
    return 0;
}
