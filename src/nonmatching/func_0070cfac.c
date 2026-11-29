/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 func_0070cfe4;
extern s32 func_0070cfec;
extern s32 func_0070cff4;

s32 func_0070cfac(u8 *self) {
    u8 temp_r0;

    temp_r0 = LD(u8, LDP(void, self + 0x1800, 0x248), 3);
    switch (temp_r0) {
    case 0x44:
        return (s32) &func_0070cfe4;
    case 0x45:
        return (s32) &func_0070cfec;
    case 0xF:
        /* fallthrough */
    default:
        return (s32) &func_0070cff4;
    }
}
