/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 func_007dcfa8;
extern s32 func_007dcfb0;

s32 func_007dcf7c(u8 *self) {
    u8 temp_r0;

    temp_r0 = LD(u8, LDP(void, self + 0x1800, 0x248), 3);
    switch (temp_r0) {
    case 0x49:
        return (s32) &func_007dcfa8;
    case 0x2E:
        /* fallthrough */
    default:
        return (s32) &func_007dcfb0;
    }
}
