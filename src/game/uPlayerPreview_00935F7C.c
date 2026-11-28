#include "types.h"

void func_00935f7c(u8 *arg0, s8 arg1) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    (*(u8 *)((u8 *)(temp_r0) + 0x57D)) = (u8) (*(u8 *)((u8 *)(temp_r0) + 0x57C));
    (*(s8 *)((u8 *)((*(void **)((u8 *)((arg0 + 0xC00)) + 0x15C))) + 0x57C)) = arg1;
}
