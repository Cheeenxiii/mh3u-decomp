/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u32 func_001061d4(u8 *, s32, s32);
s32 sendServiceRequest();

u8 func_001022a0(void) {
    u8 sp0;

    if ((func_001061d4(&sp0, 1, 0x70001) >> 0x1F) != 0) {
        sendServiceRequest();
    }
    return sp0;
}
