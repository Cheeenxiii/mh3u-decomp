#include "types.h"
typedef struct S S;
typedef struct N N;
struct NVT { void *f[11]; N *(*next)(N *); };
struct N { struct NVT *vt; u8 pad[0x19]; u8 f1d; u8 pad2[0xb2]; S *owner; u8 pad3[0x2c]; s32 f100; };
typedef struct { s32 f0; N *head; } L;
struct SVT { void *f[12]; void (*rem)(S *, N *); };
struct S { struct SVT *vt; u8 pad[0x30]; L *list; };
void cBVHCollision_vf114(S *self)
{
    N *n;
    if (self->list && (n = self->list->head) != 0) {
        do {
            if (n->owner == self) {
                n->f1d = 1;
                self->vt->rem(self, n);
                n->f100 = 0;
            }
            n = n->vt->next(n);
        } while (n);
    }
}
