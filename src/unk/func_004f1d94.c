/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u32 func_004f1d94(s32 arg0) {
    if ((arg0 & 0x3FC00) == 0xC000) {
        return (u32) (arg0 & 0x40) >> 6;
    }
    return 0U;
}
