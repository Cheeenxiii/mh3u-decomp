/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 func_007b1e6c;
extern s32 func_007b1e74;

s32 func_007b1e40(u8 *self) {
    u8 temp_r0;

    temp_r0 = LD(u8, LDP(void, self + 0x1800, 0x248), 3);
    switch (temp_r0) {
    case 0x48:
        return (s32) &func_007b1e6c;
    case 0x29:
        /* fallthrough */
    default:
        return (s32) &func_007b1e74;
    }
}
