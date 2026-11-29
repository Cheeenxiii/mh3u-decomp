/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 func_007fb2e4;
extern s32 func_007fb2ec;
extern s32 func_007fb2f4;

s32 func_007fb2ac(u8 *self) {
    u8 temp_r0;

    temp_r0 = LD(u8, LDP(void, self + 0x1800, 0x248), 3);
    switch (temp_r0) {
    case 0x3C:
        return (s32) &func_007fb2e4;
    case 0x3D:
        return (s32) &func_007fb2ec;
    case 0x3B:
        /* fallthrough */
    default:
        return (s32) &func_007fb2f4;
    }
}
