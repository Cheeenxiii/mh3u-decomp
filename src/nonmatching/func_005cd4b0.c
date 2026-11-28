/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_zeroMemory(s32, s32);
s32 func_00a33f00(s32);
void func_005d3ba8(s32, s32);
void func_00524fec(void);

void func_005cd4b0(s32 arg0, s32 arg1, s32 arg2) {
    s32 r4;
    s32 r5;
    s32 r6;
    s32 r7;
    s32 r8;
    s32 sb;
    s32 t;

    r5 = arg2;
    r8 = arg1;
    sb = arg0;

    r6 = sb + 0x4000 + 0xE10;
    r7 = *(s32 *)0xFEDF14C4;
    r7 = r7 + 0x4C00 + 0x118;

    rGUI_zeroMemory(r6, 0x2D8);

    *(s32 *)(r6 + 0x48) = r8;
    *(s32 *)(r6 + 0x4C) = r5;
    *(u8 *)r7 = 2;
    *(u8 *)(r7 + 8) = 1;

    r4 = 0;
    if (r5 != 0) {
        if (*(u8 *)(*(s32 *)(r5 + 0xD5C) + 2) == 0x4D) {
            t = func_00a33f00(sb);
            if (t == 8) {
                r4 = 2;
            } else if (t > 8) {
                if (t == 0x10 || t == 0x20) {
                    r4 = 3;
                }
            } else {
                if (t == 1 || t == 2) {
                    r4 = 4;
                } else if (t == 4) {
                    r4 = 2;
                }
            }
        }
    }

    func_005d3ba8(sb, r4);
    func_00524fec();
}
