/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[4];
    u32 flags;
    u8 pad8[4];
    u32 fieldC;
    u8 pad10[0xc];
    u32 field1C;
    u32 field20;
    u8 pad24[8];
    u32 field2C;
} S;

void func_001363d0(S *p, u32 *src)
{
    u32 f = p->flags;
    if (f & 0x800000) {
        if (f & 0x200000) {
            u32 a = p->field20;
            u8 *ip = p->pad8 + (a >> 1);
            u32 b = p->field1C;
            if (a & 1) {
                u32 *t = *(u32 **)ip;
                u32 fn = t[b];
                u32 arg = p->field2C;
                ((void (*)(u8 *, u32))fn)(ip, arg);
            } else {
                u32 fn = *(u32 *)ip;
                u32 arg = p->field2C;
                ((void (*)(u8 *, u32))fn)(ip, arg);
            }
        } else {
            u32 a = p->field1C;
            u32 b = p->field20;
            u8 *ip = p->pad8 + (b >> 1);
            if (b & 1) {
                u32 *t = *(u32 **)ip;
                u32 fn = t[a];
                ((void (*)(u8 *))fn)(ip);
            } else {
                u32 fn = *(u32 *)ip;
                ((void (*)(u8 *))fn)(ip);
            }
        }
    } else {
        u32 *dst = (u32 *)(p->pad8 + (p->field2C << 4));
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
        dst[3] = src[3];
    }
}
