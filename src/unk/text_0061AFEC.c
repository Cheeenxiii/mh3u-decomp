#include "types.h"
#include "ptr.h"

void setPosition_0061afec(s32 arg0, u8 *arg1, s16 arg2, s16 arg3, s32 arg4) {
    LD(s16, arg1, 0x1A) = arg2;
    LD(s16, arg1, 0x1C) = arg3;
    LD(s16, arg1, 0x1E) = (s16) arg4;
}
