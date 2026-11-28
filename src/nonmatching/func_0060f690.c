/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_zeroMemory(s32, s32);
s32 func_0099d290(s32, s32, s32);
s32 findValue(s32, s32, s32, s32);
s32 func_00999738(s32, s32);
s32 func_0099a9f4(s32, s32, s32, s32);

void func_0060f690(s32 arg1) {
    s32 *fp;
    s32 r5;
    s32 r8;
    s32 r6;
    s32 r4;
    s32 r1;
    s32 sb;
    s32 r7;
    s16 *p;

    r8 = 0;
    r6 = 0;
    fp = (s32 *)0x0;
    r5 = *fp + 0x18;
    rGUI_zeroMemory(arg1 + 0x490, 0x300);
    if (*(u8 *)arg1 == 2) {
        r4 = 0;
    } else {
        r4 = 0;
    }
    while (*(u16 *)r4 != 0) {
        if (r6 >= 0x40) {
            break;
        }
        sb = func_0099d290(*fp, *(u16 *)r4, arg1 + 0x100);
        r7 = findValue(*fp, *(u16 *)r4, r5 + 0xa8, 0x18);
        r7 += findValue(*fp, *(u16 *)r4, r5 + 0x108, 0x20);
        r1 = func_00999738(*fp, r5);
        r1 = func_0099a9f4(*fp, *(u16 *)r4, r5 + 0x188, r1) + r7;
        if (sb != 0) {
            p = (s16 *)(arg1 + (r8 + r8 * 2) * 4 + 0x490);
            p[0] = *(u16 *)r4;
            p[2] = sb;
            *(s32 *)(p + 4) = r1;
            if (*(u8 *)arg1 == 2) {
                p[1] = *(u16 *)(r4 + 2);
            }
            r8 = (s16)(r8 + 1);
        }
        r6 = (s16)(r6 + 1);
        r4 += 6;
    }
}
