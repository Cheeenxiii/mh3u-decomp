/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u32 func_001061d4(s32 *, s32, s32);
s32 sendServiceRequest();

s32 func_004e9850(void) {
    s32 sp0;

    if (!(*(u8 *)0x1FF80014 & 1)) {
        if ((func_001061d4(&sp0, 4, 0x130000) >> 0x1F) != 0) {
            sendServiceRequest();
        }
        if (sp0 & 1) {
            return 1;
        }
        return 0;
    }
    return 0;
}
