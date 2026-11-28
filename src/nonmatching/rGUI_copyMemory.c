/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void rGUI_copyMemory(u32 *dst, u32 *src, u32 n)
{
    u32 a, b, c, d, e, f, g, h;

    while (n >= 0x20) {
        a = src[0]; b = src[1]; c = src[2]; d = src[3];
        src += 4;
        dst[0] = a; dst[1] = b; dst[2] = c; dst[3] = d;
        n -= 0x20;
        e = src[0]; f = src[1]; g = src[2]; h = src[3];
        src += 4;
        dst[4] = e; dst[5] = f; dst[6] = g; dst[7] = h;
        dst += 8;
    }

    if (n & 0x10) {
        a = src[0]; b = src[1]; c = src[2]; d = src[3];
        src += 4;
        dst[0] = a; dst[1] = b; dst[2] = c; dst[3] = d;
        dst += 4;
    }
    if (n & 0x8) {
        a = src[0]; b = src[1];
        src += 2;
        dst[0] = a; dst[1] = b;
        dst += 2;
    }
    if (n & 0x4) {
        a = src[0];
        src += 1;
        dst[0] = a;
        dst += 1;
    }
    if (n & 0x2) {
        *(u16 *)dst = *(u16 *)src;
        src = (u32 *)((u16 *)src + 1);
        dst = (u32 *)((u16 *)dst + 1);
    }
    if (n & 0x1) {
        *(u8 *)dst = *(u8 *)src;
    }
}
