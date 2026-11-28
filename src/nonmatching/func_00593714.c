/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00593714(u8 *arg1, s8 arg2, s32 arg3) {
    (*(s16 *)((u8 *)(arg1) + 6)) = 0;
    (*(s16 *)((u8 *)(arg1) + 4)) = 0;
    (*(s16 *)((u8 *)(arg1) + 0xA)) = 0xFFFF;
    (*(s16 *)((u8 *)(arg1) + 8)) = 0xFFFF;
    (*(s8 *)((u8 *)(arg1) + 0x15)) = 0;
    (*(s32 *)((u8 *)(arg1) + 0)) = 0;
    (*(s8 *)((u8 *)(arg1) + 0xE)) = arg2;
    (*(s32 *)((u8 *)(arg1) + 0x18)) = arg3;
}
