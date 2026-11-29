/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 func_007c686c;
extern s32 func_007c6874;
extern s32 func_007c687c;

s32 func_007c6834(u8 *self) {
    u8 temp_r0;

    temp_r0 = LD(u8, LDP(void, self + 0x1800, 0x248), 3);
    switch (temp_r0) {
    case 43:
        return (s32) &func_007c686c;
    case 44:
        return (s32) &func_007c6874;
    case 42:
        /* fallthrough */
    default:
        return (s32) &func_007c687c;
    }
}
