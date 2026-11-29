/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern void uPlayer_setup(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_008e1274(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    LD(s8, LDP(void, arg0, 0xD5C), 0x42) = 1;
    uPlayer_setup(arg0, arg1, arg2, arg3);
}
