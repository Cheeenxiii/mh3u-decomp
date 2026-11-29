/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00593714(s32 arg0, u8 *arg1, s8 arg2, s32 arg3) {
    LD(s16, arg1, 6) = 0;
    LD(s16, arg1, 4) = 0;
    LD(s16, arg1, 0xA) = 0xFFFF;
    LD(s16, arg1, 8) = 0xFFFF;
    LD(s8, arg1, 0x15) = 0;
    LD(s32, arg1, 0) = 0;
    LD(s8, arg1, 0xE) = arg2;
    LD(s32, arg1, 0x18) = arg3;
}
