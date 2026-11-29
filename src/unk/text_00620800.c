#include "types.h"
#include "ptr.h"

s32 isFlagSet_005d65cc(s32, s32);

void func_00620800(s32 arg0, u8 *arg1) {
    u8 *temp_r4;

    temp_r4 = LDP(void, arg1, 0xD5C);
    if (isFlagSet_005d65cc(arg0, 0x0C000000) != 0) {
        if (isFlagSet_005d65cc(arg0, 0x08000000) != 0) {
            LD(u16, temp_r4, 0xB4) = (u16) (LD(u16, temp_r4, 0xB4) - 0x400);
        }
        if (isFlagSet_005d65cc(arg0, 0x04000000) != 0) {
            LD(u16, temp_r4, 0xB4) = (u16) (LD(u16, temp_r4, 0xB4) + 0x400);
        }
    }
}
