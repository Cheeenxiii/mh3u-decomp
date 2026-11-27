#include "types.h"

s32 func_0010560c(u8 *, s32);

void func_0057ec44(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    (*(s32 *)((u8 *)(temp_r0) + 0xE34)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0xE38)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0xE3C)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0xE40)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0xE44)) = 0;
    func_0010560c(temp_r0 + 0xC00 + 0x248, 0xA);
}
