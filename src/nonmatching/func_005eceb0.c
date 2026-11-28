/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_zeroMemory(s32, s32);
s32 func_0060894c(s32);
s32 func_006088a8(s32);
void isValidItemId(s32, s32);

void func_005eceb0(s32 arg0, s32 arg1) {
    u16 *p;
    u16 *q;
    s32 i;
    s32 j;
    u16 *r4;
    u16 *r5;

    rGUI_zeroMemory(arg0 + 0x4b14, 0xF0);
    rGUI_zeroMemory(arg0 + 0x4c04, 0xF0);

    r4 = (u16 *)(arg0 + 0x4b00);
    i = 0;
    while (r4[0] != 0) {
        if (func_0060894c(r4[0]) != 0) {
            if ((func_0060894c(r4[0]) != 0) && (*(u16 *)(func_0060894c(r4[0]) + 4) & 1)) {
                if (i < 0x28) {
                    p = (u16 *)(arg0 + 0x4b00 + i * 6);
                    p[0xa] = r4[0];
                    p[0xb] = r4[1];
                    p[0xc] = 0;
                    i = (i + 1) & 0xff;
                }
            }
        }
        r4 += 3;
    }

    r5 = (u16 *)(arg0 + 0x4b00);
    j = 0;
    while (r5[0] != 0) {
        if (func_006088a8(r5[0]) != 0) {
            if ((func_006088a8(r5[0]) != 0) && (*(u16 *)(func_006088a8(r5[0]) + 4) & 1)) {
                if (j < 0x28) {
                    q = (u16 *)(arg0 + 0x4b00 + j * 6);
                    q[0xa] = r5[0];
                    q[0xb] = r5[1];
                    q[0xc] = r5[2];
                    j = (j + 1) & 0xff;
                }
            }
        }
        r5 += 4;
    }

    isValidItemId(arg0, 0xa);
}
