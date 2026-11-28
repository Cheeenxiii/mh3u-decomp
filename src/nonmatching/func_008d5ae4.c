/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_008d5ae4(u8 *arg0) {
    u8 temp_r0;
    u8 *temp_r2;

    temp_r2 = (*(void **)((u8 *)(arg0) + 0xD5C));
    temp_r0 = (*(u8 *)((u8 *)(temp_r2) + 0x8D4)) + 1;
    (*(u8 *)((u8 *)(temp_r2) + 0x8D4)) = temp_r0;
    if ((u32) temp_r0 >= 0x64U) {
        temp_r2 = (*(void **)((u8 *)(arg0) + 0xC00));
        (*(s8 *)((u8 *)((*(void **)((u8 *)(temp_r2) + 0x15C))) + 0x8D4)) = 0x64;
    }
}
