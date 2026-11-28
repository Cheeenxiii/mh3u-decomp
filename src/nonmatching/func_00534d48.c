/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[0x368];
    u32 *unk368;
} S;

void func_00534d48(S *s, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7)
{
    u32 tmp[6];
    u32 *p;
    u32 v;
    void (*fn)(u32, u32, u32, u32, u32, u32);

    tmp[0] = a4;
    tmp[1] = a5;
    tmp[2] = a6;
    tmp[3] = a7;
    tmp[4] = a4;
    tmp[5] = a5;

    p = s->unk368;
    v = p[1];
    v &= 0xfcffffff;
    v &= 0xff00ffff;
    v |= (a1 << 16) & 0x03ff0000;
    p[1] = v;

    p = s->unk368;
    fn = (void (*)(u32, u32, u32, u32, u32, u32))p[0x108 / 4];
    fn(a2, a3, tmp[0], tmp[1], tmp[2], tmp[3]);
}
