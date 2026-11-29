/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002d2174(s32, s32, s32, u8);
s32 func_006487d4();

void func_003c6400(u8 *arg0, s32 arg1) {
    if (func_006487d4() != 0) {
        func_002d2174(0x57, 0xBB, arg1, (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x87B)));
    }
}
