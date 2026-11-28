// armcc build 791, flag set 5, unit nonmatching/initBuffers.c
/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 clearMemory(s32, s32);

void initBuffers(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0)) = arg1;
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) (arg1 + 0xC00);
    (*(s32 *)((u8 *)(arg0) + 8)) = 0;
    clearMemory(arg1, 0xC00);
}
