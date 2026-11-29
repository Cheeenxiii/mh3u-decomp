/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_001b27c8();
void func_001b1524(u8 *arg0, u8 *arg1, u32 arg2) {
    u8 *temp_r3;

    temp_r3 = arg1 + 0xC00 + 0x198;
    switch (arg2) {
    default:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
        return;
    case 0:
    case 7:
        LD(s32, LDP(void, arg0, 0x160), 0) = 0x10;
        func_001b27c8(arg0, arg1, (s32) arg2, temp_r3, 0, 0);
        break;
    case 1:
        func_001b27c8();
        LD(s32, LDP(void, arg0, 0x160), 0) = 7;
        LD(s8, LDP(void, arg0, 0x160), 0xA8) = 0;
        return;
    }
}
