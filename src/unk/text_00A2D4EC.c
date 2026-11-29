#include "types.h"
#include "ptr.h"

typedef struct M { s32 id; s32 a, b; } M;
typedef struct P { u8 pad[0x7c]; u32 n; u8 pad2[0x6c]; P(M) m; } P;
typedef struct S { u8 pad[0x60]; P(P) p; } S;

M *findEntry_00a2d4ec(S *self, s32 id)
{
    P *p = self->p;
    M *m = p->m;
    u32 i;
    if (m == 0) return m;
    for (i = 0; i < p->n; i++, m++)
        if (m->id == id) return m;
    return 0;
}

u32 func_00a2d530(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0x64) & 2) >> 1;
}
