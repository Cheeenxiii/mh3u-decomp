/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 func_006bba48;
extern s32 func_006bba50;

s32 func_006bba1c(u8 *self) {
    u8 temp_r0;

    temp_r0 = LD(u8, LDP(void, self + 0x1800, 0x248), 3);
    switch (temp_r0) {
    case 0x35:
        return (s32) &func_006bba48;
    case 0x5:
        /* fallthrough */
    default:
        return (s32) &func_006bba50;
    }
}
