/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_00a39820(void *arg0, s32 arg1);

s32 func_008b0fc0(void *arg0)
{
    if (func_00a39820(arg0, 0) == 0) {
        return 0;
    }
    if (*(u8 *)(*(u8 **)((u8 *)arg0 + 0xd5c) + 0x3b1) & 0x20) {
        return 1;
    }
    return 0;
}
