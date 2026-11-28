/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[0x190];
    u8 *unk190;
} S;

void func_00535820(u8 *r0, S *r1)
{
    u32 *src = (u32 *)0;
    u32 *dst = (u32 *)r0;
    u8 *p;

    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    dst[3] = src[3];

    p = r1->unk190;
    if (p != 0) {
        p += 0xa8;
        *(f32 *)r0 = *(f32 *)p;
        *(f32 *)(r0 + 4) = *(f32 *)(p + 4);
        *(f32 *)(r0 + 8) = *(f32 *)(p + 8);
        *(f32 *)(r0 + 0xc) = *(f32 *)(p + 0xc);
    }
}
