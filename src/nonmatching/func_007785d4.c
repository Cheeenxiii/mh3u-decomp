/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 func_00778600;
extern s32 func_00778608;

s32 func_007785d4(u8 *self) {
    u8 temp_r0;

    temp_r0 = LD(u8, LDP(void, self + 0x1800, 0x248), 3);
    switch (temp_r0) {
    case 0x55:
        return (s32) &func_00778600;
    case 0x19:
        /* fallthrough */
    default:
        return (s32) &func_00778608;
    }
}
