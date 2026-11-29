/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 func_006e8970;
extern s32 func_006e8978;

s32 func_006e8944(u8 *self) {
    u8 temp_r0;

    temp_r0 = LD(u8, LDP(void, self + 0x1800, 0x248), 3);
    switch (temp_r0) {
    case 0x37:
        return (s32) &func_006e8970;
    case 0x9:
        /* fallthrough */
    default:
        return (s32) &func_006e8978;
    }
}
