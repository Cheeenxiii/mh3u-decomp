/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void uEffectControl_clearFlags(u8 *arg0, s32 arg2, s32 arg3) {
    u8 *temp_r5;

    temp_r5 = arg0 + 0x1C8;
    (*(s32 *)((u8 *)(arg0) + 0x1C4)) = -1;
    (*(s32 *)((u8 *)(temp_r5) + 4)) = arg3;
    (*(s32 *)((u8 *)(temp_r5) + 8)) = 0;
    (*(s32 *)((u8 *)(temp_r5) + 0)) = arg2;
    (*(s8 *)((u8 *)(arg0) + 0x1BB)) = 0;
    (*(s32 (**)())((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x6C))();
}
