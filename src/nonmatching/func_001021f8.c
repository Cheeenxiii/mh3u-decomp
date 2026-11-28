/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u32 func_001061d4(u32 *, s32, s32);
s32 sendServiceRequest();
extern u32 data_00b3a834;

u32 func_001021f8(void) {
    u32 sp0;

    sp0 = data_00b3a834;
    if ((func_001061d4(&sp0, 4, 0xB0000) >> 0x1F) != 0) {
        sendServiceRequest();
    }
    return sp0 >> 0x18;
}
