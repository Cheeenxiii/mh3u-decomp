#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef int s32; typedef unsigned int u32; typedef unsigned char u8;
typedef struct { char pad[0x50]; u32 f50; } Q;
typedef struct { s32 f0; P(Q) f4; s32 f8; s32 fc; } E;
typedef struct { P(void) vt; u32 n; s32 cap; s32 c; P(E *) arr; } Arr;
typedef struct { char pad[0x1514]; Arr a; Arr b; s32 f153c; } S;
static __inline u32 isA(Q *q) { return q->f50 & 1; }
static __inline u32 isB(Q *q) { return (q->f50 & 0x10) >> 4; }
static __inline E *at(Arr *a, u32 i) { return a->arr[i]; }
static __inline u32 cnt(Arr *a) { return a->n; }
static __inline s32 eq(E *e, s32 a, s32 b) { return e->f8 == a && (e->fc == b || b == -1); }
s32 findEntry_0029f4e4(S *self, s32 a, s32 b, s32 d)
{
    u32 n = self->a.n; u32 i; for (i = 0; i < n; i++) { E *e = at(&self->a, i); if (e == 0) continue; if (e->f8 != a) continue; if (e->fc != b && b != -1) continue; if (!isA(e->f4) && !isB(e->f4)) return 1; }
    if (self->f153c != 0) return 1;
    if (d) {
        u32 j; u32 m = self->b.n; for (j = 0; j < m; j++) { E *e = at(&self->b, j); if (e->f8 == a && (e->fc == b || b == -1)) return 1; }
    }
    return 0;
}
