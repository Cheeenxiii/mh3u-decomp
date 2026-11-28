/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00666144(u8 *arg0) {
    s16 temp_r0;
    u8 *temp_r2;

    temp_r2 = (*(void **)((u8 *)(arg0) + 0xD5C));
    temp_r0 = (*(s16 *)((u8 *)(temp_r2) + 0xD8));
    (*(s32 *)((u8 *)(temp_r2) + 0xD4)) = (s32) temp_r0;
    (*(s32 *)((u8 *)((*(void **)((u8 *)((arg0 + 0xC00)) + 0x15C))) + 0xD0)) = (s32) temp_r0;
}
