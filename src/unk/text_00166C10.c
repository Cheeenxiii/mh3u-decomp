#include "types.h"
typedef struct N N;
typedef struct { void *f[16]; void (*f40)(N *); } VT;
struct N { VT *vt; u8 pad[0x20c]; u32 f210; u32 f214; N *next; u8 pad2[8]; s32 id; };
typedef struct S { u8 pad[0x3e0]; N *head; s32 n; } S;
void func_00166c10(S *self, s32 id)
{
    N *n;
    if (id == -1 || self->n == 0) return;
    for (n = self->head; n; n = n->next) {
        if (n->id == id) {
            n->f210 |= 8;
            n->vt->f40(n);
            return;
        }
    }
}
