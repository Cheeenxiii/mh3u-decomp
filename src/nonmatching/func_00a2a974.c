/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_zeroMemory(s32, s32);

s32 func_00a2a974(s32 arg0, s32 arg1, s32 arg2) {
    s32 spc;
    s32 r4;
    s32 r5;
    s32 r6;
    s32 r0;

    if (arg2 == 0) {
        return 0xE0E10BFD;
    }
    r4 = arg0;
    r6 = arg1;
    spc = 0;
    r5 = arg2;
    rGUI_zeroMemory(r6, 0x60);
    r0 = r4;
    ((s32 (*)(s32, s32, s32, s32, s32, s32, s32))((*(s32 **)r0)[0x34 / 4]))(r0, r6, 0x60, (s32)&spc, r5, 2, 0x12);
    if (0xE0E10BFD == (r0 << 22)) {
        return 0xE0E10BFD;
    }
    if (spc == 0) {
        return 0xE0E10BFD;
    }
    return r0;
}
