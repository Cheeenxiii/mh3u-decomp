/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_zeroMemory(s32, s32);
s32 func_0099d290(s32, s32);

extern s32 *lbl_00f0d0c0;
extern s32 *lbl_00f0d0c4;

void func_0060b1ac(s32 arg1, s32 arg2) {
    s32 i;
    s32 j;
    s32 k;
    s32 *p;
    u16 *q;
    u16 *r;
    s32 *base;
    s32 *arr;
    s32 *arr2;
    u16 v;
    s32 t;

    rGUI_zeroMemory(arg1 + 0x68, 0x80);

    base = (s32 *)((u8 *)lbl_00f0d0c0 + 0x5c00 + 0x23c);
    arr = lbl_00f0d0c4;

    for (i = 0; i < 0x40; i++) {
        if (*(u8 *)((u8 *)base + i) == 0) {
            continue;
        }
        p = (s32 *)arr[i];
        if (p == 0) {
            continue;
        }
        v = *(u16 *)p;
        if (v == 0) {
            continue;
        }
        if (i >= 0x40) {
            continue;
        }
        if (i <= 0) {
            k = 0;
        } else {
            k = 0;
            if ((i & 1) > 0) {
                for (j = 0; j < (i & 1); j++) {
                    if (*(u16 *)((u8 *)arg1 + 0x68 + j * 2) == v) {
                        goto found;
                    }
                }
            }
            for (; k < i; k += 2) {
                if (*(u16 *)((u8 *)arg1 + 0x68 + k * 2) == v) {
                    goto found;
                }
                if (*(u16 *)((u8 *)arg1 + 0x6a + k * 2) == v) {
                    goto found;
                }
            }
        }
        if (func_0099d290((s32)lbl_00f0d0c0 + 0x18, 0) == 0) {
            goto found;
        }
        *(u16 *)((u8 *)arg1 + 0x68 + i * 2) = v;
        p = (s32 *)((u8 *)p + 2);
        v = *(u16 *)p;
        if (v == 0) {
            continue;
        }
        continue;
    found:
        ;
    }
}
