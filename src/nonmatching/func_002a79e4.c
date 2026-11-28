/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0056420c();

u8 *func_002a79e4(u8 *arg0, s32 arg2, u32 arg3) {
    u32 temp_r5;
    u8 *temp_r4;

    temp_r4 = (*(void **)((u8 *)(arg0) + 0x24));
    temp_r5 = arg3 >> 8;
    if (arg2 != 2) {
        func_0056420c(temp_r4);
        (*(s32 *)((u8 *)(temp_r4) + 0x5C)) = 8;
        (*(u32 *)((u8 *)((temp_r4 + 0x5C)) + 4)) = temp_r5;
        return temp_r4;
    }
    func_0056420c(temp_r4);
    (*(s32 *)((u8 *)(temp_r4) + 0x5C)) = 0xE;
    (*(u32 *)((u8 *)((temp_r4 + 0x5C)) + 4)) = temp_r5;
    return temp_r4;
}
