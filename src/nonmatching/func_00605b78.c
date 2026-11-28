/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_zeroMemory(s32, s32);
s32 func_0099a118(s32, s32);
s32 func_005f85b8(s32);
s32 func_0057b83c(s32, s32);
s32 func_00a39820(s32, s32);

void func_00605b78(s32 arg0, s32 arg1) {
    s32 r4;
    s32 r5;
    s32 r6;
    s32 r7;
    s32 r8;
    s32 sl;
    s32 sb;

    r8 = arg1;
    sb = arg0;
    sl = *(s32 *)0xEE5B98;
    r4 = sb + 0x4000 + 0xE10;
    r7 = sl + 0x18;
    r6 = r8 << 3;
    *(s16 *)(r4 + 0x14) = 0;
    rGUI_zeroMemory(sb + 0x4000 + 0xF60, 0x60);
    if (r8 < 3) {
        r5 = 0;
        for (; r5 < 8; r5++) {
            if (r6 + r5 < 0x18) {
                s32 t = func_0099a118(r7, r6 + r5);
                s32 r7b = r4 + (r5 + r5 * 2) * 4;
                *(s16 *)(r7b + 0x150) = t;
                *(s32 *)(r7b + 0x154) = func_005f85b8(sb);
                *(s16 *)(r4 + 0x14) = *(s16 *)(r4 + 0x14) + 1;
            }
        }
    } else {
        r5 = 0;
        for (; r5 < 8; r5++) {
            s32 t = *(s16 *)(r7 + r5 * 4 + 0x100 + 0x68);
            s32 r6b = r4 + (r5 + r5 * 2) * 4;
            *(s16 *)(r6b + 0x150) = t;
            *(s32 *)(r6b + 0x154) = func_005f85b8(sb);
            *(s16 *)(r4 + 0x14) = *(s16 *)(r4 + 0x14) + 1;
        }
    }
    if (*(s16 *)(r4 + 0x14) <= *(s16 *)(r4 + 8)) {
        *(s16 *)(r4 + 8) = *(s16 *)(r4 + 0x14) - 1;
    }
    *(s16 *)(r4 + 0xA) = r8;
    *(s16 *)(r4 + 0xC) = func_0057b83c(0x18, 8);
    if (func_00a39820(*(s32 *)(r4 + 0x48), 1) != 0) {
        *(s16 *)(r4 + 0xC) = *(s16 *)(r4 + 0xC) + 1;
    }
}
