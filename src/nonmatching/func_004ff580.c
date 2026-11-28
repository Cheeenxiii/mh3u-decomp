/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_004ff580(u8 *arg0) {
    u8 *temp_r0;

    (*(s32 *)((u8 *)(arg0) + 0)) = 0;
    (*(s32 *)((u8 *)(arg0) + 4)) = 0;
    (*(s32 *)((u8 *)(arg0) + 8)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0xC)) = 0;
    temp_r0 = arg0 + 0x10;
    (*(s32 *)((u8 *)(temp_r0) + 0)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 4)) = 0;
}
