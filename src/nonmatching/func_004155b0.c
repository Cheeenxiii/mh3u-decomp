/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_0025a218(void);
s32 func_004155b0(u8 *arg0) {
    if (!(LD(s32, arg0, 0x11C) & 1)) {
        return 1;
    }
    if (func_0025a218() == 0) { } else {
        LD(s32, arg0, 0x11C) = (s32) (LD(s32, arg0, 0x11C) | 0x20);
        return 0;
    }
    return 0xA;
}
