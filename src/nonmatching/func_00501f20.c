/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00501f20(u8 *arg0, s8 arg1) {
    u8 *temp_r0;
    u16 tmp;

    (*(s8 *)((u8 *)(arg0) + 5)) = arg1;
    temp_r0 = (*(void **)((u8 *)(arg0) + 0x68));
    tmp = (*(u16 *)((u8 *)(temp_r0) + 0x6C));
    (*(s8 *)((u8 *)(temp_r0) + 0xE)) = arg1;
    (*(u16 *)((u8 *)(temp_r0) + 0x6C)) = (u16) (tmp | 0x20);
}
