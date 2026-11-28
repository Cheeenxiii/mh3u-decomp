#include "types.h"
typedef struct O O;
typedef struct N N;
struct NV { void *s[11]; N *(*next)(N *); };
struct N { struct NV *vt; u8 pad[0x19]; u8 f1d; u8 pad1[2]; s32 f20; s32 f24; u8 pad2[0xa8]; O *d0; u8 pad3[0x2c]; s32 f100; };
typedef struct { void *x; N *head; } L;
struct OV { void *s[12]; void (*f)(O *, N *); };
struct O { struct OV *vt; u8 pad[0x30]; L *list; };
void cBVHCollision_vf88(O *self, s32 a, s32 b)
{
    N *n;
    if (self->list == 0) return;
    for (n = self->list->head; n; n = n->vt->next(n)) {
        if (n->d0 == self && n->f20 == a && (b == -1 || n->f24 == b)) {
            n->f1d = 1;
            self->vt->f(self, n);
            n->f100 = 0;
        }
    }
}
