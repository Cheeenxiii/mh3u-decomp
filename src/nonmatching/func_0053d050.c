/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0053d050(u8 *arg0, s32 arg1, s32 arg2) {
    (*(s32 *)((u8 *)(arg0) + 0xC)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x10)) = 1;
    (*(s32 *)((u8 *)(arg0) + 0x14)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x18)) = 0xFF;
    (*(s32 *)((u8 *)(arg0) + 4)) = arg2;
    (*(s32 *)((u8 *)((arg0 + 4)) + 4)) = arg1;
}
