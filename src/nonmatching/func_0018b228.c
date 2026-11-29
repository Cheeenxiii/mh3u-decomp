/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0018b228(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    LD(s32, arg0, 0x50) = arg1;
    LD(s32, arg0, 0x84) = arg2;
    LD(s32, arg0 + 0x84, 4) = arg3;
}
