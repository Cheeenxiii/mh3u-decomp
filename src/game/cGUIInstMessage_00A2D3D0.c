#include "types.h"
#include "ptr.h"
typedef struct M { s32 id; s32 a, b; } M;
typedef struct P { u8 pad[0x70]; u32 n; u8 pad2[0x6c]; P(M) m; } P;
typedef struct S { u8 pad[0x60]; P(P) p; } S;
M *cGUIInstMessage_findMessageById(S *self, s32 id)
{
    P *p = self->p;
    M *m = p->m;
    u32 i;
    if (m == 0) return m;
    for (i = 0; i < p->n; i++, m++)
        if (m->id == id) return m;
    return 0;
}
