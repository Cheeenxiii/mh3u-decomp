#include "types.h"

s32 func_005aba4c(s32 arg0, s32 arg1, u8 *arg2) { s32 vv1;
    vv1 = (*(s32 *)((u8 *)(arg2) + 0)); if (arg1 == vv1) goto vg1; vg1b:;
    if ((*(u8 *)((u8 *)(arg2) + 4)) == 0) {
        return 1;
    }
    return 0;
 vg1: { {
        (*(u8 *)((u8 *)(arg2) + 4)) = 1U;
    } } goto vg1b; }
