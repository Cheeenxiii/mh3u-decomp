/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00af1914(u8 *arg0) {
    u8 *temp_r1;

    (*(s32 *)((u8 *)(arg0) + 0)) = 0;
    (*(s8 *)((u8 *)(arg0) + 4)) = 1;
    temp_r1 = arg0 + 8;
    (*(void **)((u8 *)(arg0) + 8)) = temp_r1;
    (*(s32 *)((u8 *)(arg0) + 0x10)) = 0;
    (*(void **)((u8 *)(arg0) + 0xC)) = temp_r1;
}
