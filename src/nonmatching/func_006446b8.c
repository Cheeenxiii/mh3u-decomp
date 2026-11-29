/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_006446b8(s32 arg0, s32 arg1) {
    if (LD(u16, arg0 + 0x2800 + 0x318, 0x5A) & (1 << arg1)) {
        return 0;
    }
    return 1;
}
