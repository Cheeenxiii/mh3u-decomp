/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 func_007a3fbc;
extern s32 func_007a3fc4;
extern s32 func_007a3fcc;
extern s32 func_007a3fd4;
extern s32 func_007a3fdc;
extern s32 func_007a3fe4;
extern s32 func_007a3fec;

s32 func_007a3f4c(u8 *self) {
    u8 temp_r0;

    temp_r0 = LD(u8, LDP(void, self + 0x1800, 0x248), 3);
    switch (temp_r0) {
    case 0x51:
        return (s32) &func_007a3fbc;
    case 0x28:
        return (s32) &func_007a3fc4;
    case 0x50:
        return (s32) &func_007a3fcc;
    case 0x52:
        return (s32) &func_007a3fd4;
    case 0x53:
        return (s32) &func_007a3fdc;
    case 0x54:
        return (s32) &func_007a3fe4;
    default:
        return (s32) &func_007a3fec;
    }
}
