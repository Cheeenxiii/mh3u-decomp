#include "types.h"
typedef struct M { s32 id; s32 a, b; } M;
typedef struct P { u8 pad[0x7c]; u32 n; u8 pad2[0x6c]; M *m; } P;
typedef struct S { u8 pad[0x60]; P *p; } S;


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
