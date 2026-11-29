/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 func_007a0e74;
extern s32 func_007a0e7c;
extern s32 func_007a0e84;
extern s32 func_007a0e8c;

s32 func_007a0e30(u8 *self) {
    u8 temp_r0;

    temp_r0 = LD(u8, LDP(void, self + 0x1800, 0x248), 3);
    switch (temp_r0) {
    case 37:
        return (s32) &func_007a0e74;
    case 38:
        return (s32) &func_007a0e7c;
    case 39:
        return (s32) &func_007a0e84;
    case 36:
        /* fallthrough */
    default:
        return (s32) &func_007a0e8c;
    }
}
