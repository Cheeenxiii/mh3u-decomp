/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 func_00809e6c;
extern s32 func_00809e74;

s32 func_00809e40(u8 *self) {
    u8 temp_r0;

    temp_r0 = LD(u8, LDP(void, self + 0x1800, 0x248), 3);
    switch (temp_r0) {
    case 0x43:
        return (s32) &func_00809e6c;
    case 0x42:
        /* fallthrough */
    default:
        return (s32) &func_00809e74;
    }
}
