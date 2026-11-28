#include "types.h"

s32 func_00846024(s32, s32, s32);

void func_0083c808(s32 arg0) {
    func_00846024(arg0, 2, 0x10);
}

s32 func_0083c814(s32 arg0) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)((arg0 + 0x1800)) + 0x248));
    if (((*(u8 *)((u8 *)(temp_r0) + 0xDF)) == 0xA) && ((u32) (*(u8 *)((u8 *)(temp_r0) + 0xE0)) <= 0x12U)) {
        return 1;
    }
    return 0;
}
