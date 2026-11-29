#include "types.h"
#include "ptr.h"

s32 func_008edd20(u8 *arg0) {
    if (LD(u8, LDP(void, arg0, 0xD5C), 0xAF9) != 0xFF) {
        return 1;
    }
    return 0;
}
