/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 func_006ff68c;
extern s32 func_006ff694;
extern s32 func_006ff69c;

s32 func_006ff654(u8 *self) {
    u8 temp_r0;

    temp_r0 = LD(u8, LDP(void, self + 0x1800, 0x248), 3);
    switch (temp_r0) {
    case 14:
        return (s32) &func_006ff68c;
    case 45:
        return (s32) &func_006ff694;
    case 12:
        /* fallthrough */
    default:
        return (s32) &func_006ff69c;
    }
}
