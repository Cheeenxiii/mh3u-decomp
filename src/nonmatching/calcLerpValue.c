#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef float f32; typedef unsigned char u8;
typedef struct Q { u8 pad[0x278]; f32 v; } Q;
typedef struct S { int pad; P(Q) q; } S;
f32 calcLerpValue(S *self, const f32 *t)
{
    f32 v = self->q->v;
    for (;;) {
        if (t[0] < 0.0f) return t[1];
        if (v >= t[0] && !(t[2] < v)) break;
        t += 2;
    }
    return t[1] + (t[3] - t[1]) * ((v - t[0]) / (t[2] - t[0]));
}
