/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0xd5c];
    u8 *unkD5C;
} S;

s32 func_008cdfb0(S *s, s32 a1)
{
    s32 r3;
    s32 r0;
    f32 f;
    s32 *p;
    s32 *q;

    r3 = a1 + a1 * 4;
    if (a1 == 0) {
        return 0;
    }
    p = (s32 *)((u8 *)s->unkD5C + 0xb90);
    f = *(f32 *)p;
    if (f > 1.0f) {
        return 0;
    }
    q = (s32 *)((u8 *)s->unkD5C + 0xc4);
    r0 = (s32)*(f32 *)q;
    if (r0 == 0) {
        return 0;
    }
    return 1;
}
