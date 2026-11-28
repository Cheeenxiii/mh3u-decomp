/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x14];
    f32 f14;
    u8 pad18[0x68 - 0x18];
    f32 f68;
    u8 pad6C[0x264 - 0x6C];
    f32 f264;
} S;

typedef struct {
    u8 pad0[0x1800 + 0x248];
    S *p;
} W;

void func_00839924(void *arg0)
{
    W *w = (W *)((u8 *)arg0 + 0x1800 + 0x248);
    S *s = w->p;
    f32 x;

    x = *(f32 *)((u8 *)arg0 + 0x14);
    s->f68 = s->f264 * x * 0.5f * s->f68 + s->f68;
    *(u8 *)((u8 *)s + 0xd9) = 1;
}
