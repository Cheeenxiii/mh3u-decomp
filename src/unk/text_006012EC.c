#include "types.h"
#include "ptr.h"

void func_006012ec(s32 arg0, u8 *arg1, s32 arg2, s16 arg3) {
    LD(s32, arg1, 0x38) = arg2;
    LD(s16, arg1, 0x10) = arg3;
}
