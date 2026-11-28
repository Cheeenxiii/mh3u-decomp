/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00501a44(u8 *arg0, s8 arg1) {
    u8 *temp_r0;

    (*(s8 *)((u8 *)(arg0) + 7)) = arg1;
    temp_r0 = (*(void **)((u8 *)(arg0) + 0x68));
    (*(s8 *)((u8 *)(temp_r0) + 0xF)) = arg1;
    (*(u16 *)((u8 *)(temp_r0) + 0x6C)) = (u16) ((*(u16 *)((u8 *)(temp_r0) + 0x6C)) | 4);
}
