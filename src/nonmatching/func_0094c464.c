/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_0094c464(u8 *arg0) {
    if (LD(s32, LDP(void, arg0, 4), 0xE6C) == 7) {
        return 0;
    }
    LD(s32, LDP(void, arg0, 4), 0xE6C) = 3;
    return 1;
}
