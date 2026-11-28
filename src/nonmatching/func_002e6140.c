/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_002e6140(u8 *arg1, s8 arg2, s32 arg4) {
    (*(s8 *)((u8 *)(arg1) + 1)) = 1;
    (*(s8 *)((u8 *)(arg1) + 3)) = 0;
    (*(s8 *)((u8 *)(arg1) + 0)) = (s8) arg4;
    (*(s8 *)((u8 *)(arg1) + 2)) = arg2;
    (*(s32 *)((u8 *)(arg1) + 4)) = 0;
    (*(s32 *)((u8 *)(arg1) + 8)) = 0;
    (*(s32 *)((u8 *)(arg1) + 0xC)) = 0;
    (*(s32 *)((u8 *)(arg1) + 0x10)) = 0;
    (*(s32 *)((u8 *)(arg1) + 0x14)) = 0;
    (*(s32 *)((u8 *)(arg1) + 0x18)) = 0;
    (*(s32 *)((u8 *)(arg1) + 0x1C)) = 0;
    (*(s32 *)((u8 *)(arg1) + 0x20)) = 0;
}
