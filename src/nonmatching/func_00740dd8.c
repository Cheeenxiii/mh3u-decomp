/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 func_00740e04;
extern s32 func_00740e0c;

s32 func_00740dd8(u8 *self) {
    u8 temp_r0;

    temp_r0 = LD(u8, LDP(void, self + 0x1800, 0x248), 3);
    switch (temp_r0) {
    case 0x39:
        return (s32) &func_00740e04;
    case 0x13:
        /* fallthrough */
    default:
        return (s32) &func_00740e0c;
    }
}
