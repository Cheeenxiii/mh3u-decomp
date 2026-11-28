/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 sendServiceRequest();
u32 readData_004e27e0(s32, s32 *, s32, s32);

s32 func_004e0528(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0;

    arg0 += 4;
    if ((readData_004e27e0(arg0, &sp0, arg1, arg2) >> 0x1F) != 0) {
        sendServiceRequest();
    }
    return sp0;
}
