/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 sendServiceRequest();
u32 addValue(s32, s32);

void func_004e01d4(s32 arg0, s32 arg4) {
    if ((addValue(arg0 + 8, arg4) >> 0x1F) != 0) {
        sendServiceRequest();
    }
}
