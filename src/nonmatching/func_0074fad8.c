/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 func_0074fb04;
extern s32 func_0074fb0c;

s32 func_0074fad8(u8 *self) {
    u8 temp_r0;

    temp_r0 = LD(u8, LDP(void, self + 0x1800, 0x248), 3);
    switch (temp_r0) {
    case 0x46:
        return (s32) &func_0074fb04;
    case 0x14:
        /* fallthrough */
    default:
        return (s32) &func_0074fb0c;
    }
}
