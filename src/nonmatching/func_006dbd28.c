/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 func_006dbd54;
extern s32 func_006dbd5c;

s32 func_006dbd28(u8 *self) {
    u8 temp_r0;

    temp_r0 = LD(u8, LDP(void, self + 0x1800, 0x248), 3);
    switch (temp_r0) {
    case 0x36:
        return (s32) &func_006dbd54;
    case 0x8:
        /* fallthrough */
    default:
        return (s32) &func_006dbd5c;
    }
}
