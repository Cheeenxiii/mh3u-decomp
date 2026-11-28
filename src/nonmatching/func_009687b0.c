/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010951c(s32, s32);

void func_009687b0(u8 *arg0) {
    u8 r;
    *(s8 *)(arg0 + 0x11) = 0;
    r = *(u8 *)(arg0 + 0x12);
    if (r != 0) {
        do {
            func_0010951c(0xF4240, 0);
            r = *(u8 *)(arg0 + 0x12);
        } while (r != 0);
    }
}
