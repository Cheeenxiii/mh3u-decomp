#include "types.h"

s32 uPlayer_calcJointIndex(u8 *, s8, s32, s32 *);

void func_008f2d30(u8 *arg0) {
    s32 sp0;

    uPlayer_calcJointIndex(arg0, (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0xAF8)), 0, &sp0);
}
