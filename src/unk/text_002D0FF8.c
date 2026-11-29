#include "types.h"
#include "ptr.h"
typedef struct O O;
typedef struct N N;
typedef N *FnNext(N *);
struct NV { P(void) s[11]; FPTR(FnNext) next; };
struct N { P(struct NV) vt; u8 pad[0x19]; u8 f1d; u8 pad1[2]; s32 f20; s32 f24; u8 pad2[0xa8]; P(O) d0; u8 pad3[0x2c]; s32 f100; };
typedef struct { P(void) x; P(N) head; } L;
typedef void FnF(O *, N *);
struct OV { P(void) s[12]; FPTR(FnF) f; };
struct O { P(struct OV) vt; u8 pad[0x30]; P(L) list; };
void cBVHCollision_vf88(O *self, s32 a, s32 b)
{
    N *n;
    if (self->list == 0) return;
    for (n = self->list->head; n; n = CALL_FPTR(n->vt->next)(n)) {
        if (n->d0 == self && n->f20 == a && (b == -1 || n->f24 == b)) {
            n->f1d = 1;
            CALL_FPTR(self->vt->f)(self, n);
            n->f100 = 0;
        }
    }
}
