#include "types.h"
typedef struct Obj Obj;
struct Vt { void *f[11]; void (*free)(Obj *, void *); };
struct Obj { struct Vt *vt; };
typedef struct G2 { u8 pad[0x10]; Obj *al; } G2;
typedef struct S { s32 f0; s32 n; s32 cap; void *buf; } S;
extern G2 data_00d69b08;
void releaseTexture_00aee314(S *self)
{
    if (self->buf) {
        data_00d69b08.al->vt->free(data_00d69b08.al, self->buf);
        self->buf = 0;
    }
    self->n = 0;
    self->cap = 0;
}
