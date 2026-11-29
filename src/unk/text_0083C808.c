#include "types.h"
#include "ptr.h"

extern void func_00846024(void *self, s32 a, s32 b);

void func_0083c808(void *self)
{
    func_00846024(self, 2, 16);
}

s32 func_0083c814(s32 arg0) {
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0 + 0x1800, 0x248);
    if ((LD(u8, temp_r0, 0xDF) == 0xA) && ((u32) (LD(u8, temp_r0, 0xE0)) <= 0x12U)) {
        return 1;
    }
    return 0;
}
