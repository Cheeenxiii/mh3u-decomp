/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00287608(s32, s32);

s32 func_0094c31c(u8 *arg0) {
    u8 *temp_r4;
    s32 temp_r0;
    s32 temp_r1;

    temp_r4 = arg0;
    temp_r0 = *(s32 *)((u8 *)(*(void **)((u8 *)(temp_r4) + 4)) + 0xE6C);
    if (temp_r0 != 3) {
        return 0;
    }
    *(s32 *)((u8 *)(*(void **)((u8 *)(temp_r4) + 4)) + 0xE6C) = 8;
    temp_r1 = *(s32 *)((u8 *)(*(void **)((u8 *)(temp_r4) + 4)) + 0xE5C);
    func_00287608(temp_r1, (s32)(temp_r4 + 0x28));
    return 1;
}
