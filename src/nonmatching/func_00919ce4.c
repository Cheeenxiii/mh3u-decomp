/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00894f34(s32, u8 *, s32, u8, s32);
extern s32 data_00c40738;

void func_00919ce4(u8 *arg0, s32 arg2, s32 arg3) {
    if (arg3 & 2) {
        func_00894f34(data_00c40738, arg0, arg2, (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x455)), 1);
    }
}
