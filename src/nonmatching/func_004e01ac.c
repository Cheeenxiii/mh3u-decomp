/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 sendServiceRequest();
u32 readData_004e27e0(s32, s32 *, s32, s32);

s32 func_004e01ac(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0;
    u32 tmp;

    arg0 += 8;
    tmp = readData_004e27e0(arg0, &sp0, arg1, arg2);
    if ((tmp >> 0x1F) != 0) {
        sendServiceRequest();
    }
    return sp0;
}
