/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u32 func_001061d4(s32 *, s32, s32);
s32 sendServiceRequest();
extern u8 data_00b3a830;

u8 func_00102230(void) {
    s32 sp0;

    sp0 = (s32) data_00b3a830;
    if ((func_001061d4(&sp0, 1, 0xA0002) >> 0x1F) != 0) {
        sendServiceRequest();
    }
    return *(u8 *)&sp0;
}
