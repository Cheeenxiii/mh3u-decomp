/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 func_006d2324;
extern s32 func_006d232c;

s32 func_006d22f8(u8 *self) {
    u8 temp_r0;

    temp_r0 = LD(u8, LDP(void, self + 0x1800, 0x248), 3);
    switch (temp_r0) {
    case 0x47:
        return (s32) &func_006d2324;
    case 0x7:
        /* fallthrough */
    default:
        return (s32) &func_006d232c;
    }
}
