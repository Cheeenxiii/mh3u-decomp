/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_zeroMemory(s32, s32);
s32 func_0099d290(s32, s32);

void func_005f9ecc(s32 arg1, s32 arg2) {
    s32 *sb;
    s32 *sl;
    s32 *r8;
    s32 r7;
    s32 r4;
    s32 r5;
    s32 r6;
    s32 r0;

    r7 = arg1;
    r4 = arg2;
    sb = (s32 *)0xfee5ee0;
    sl = (s32 *)0xfee5fcc;
    r8 = (s32 *)(*sb + 0x5c00 + 0x23c);

    rGUI_zeroMemory(r7 + 0x68, 0x80);

    if (r4 == -1 || *(u16 *)(r7 + 0x56) != 0x160) {
        r5 = 0;
        r4 = sl[r4];
        r0 = *(u16 *)r4;
        if (r0 != 0) {
            while (r5 < 0x40) {
                if (func_0099d290(*sb + 0x18, (u16)r0) != 0) {
                    *(u16 *)(r7 + r5 * 2 + 0x68) = *(u16 *)r4;
                    r5 = r5 + 1;
                }
                r4 = r4 + 4;
                r0 = *(u16 *)r4;
                if (r0 == 0) {
                    break;
                }
            }
        }
        return;
    }

    for (r6 = 0; r6 < 4; r6++) {
        if (*(u8 *)(r8 + r6) == 0) {
            continue;
        }
        r4 = sl[r6];
        r0 = *(u16 *)r4;
        if (r0 == 0) {
            continue;
        }
        while (r5 < 0x40) {
            if (func_0099d290(*sb + 0x18, (u16)r0) != 0) {
                *(u16 *)(r7 + r5 * 2 + 0x68) = *(u16 *)r4;
                r5 = r5 + 1;
            }
            r4 = r4 + 4;
            r0 = *(u16 *)r4;
            if (r0 == 0) {
                break;
            }
        }
    }
}
