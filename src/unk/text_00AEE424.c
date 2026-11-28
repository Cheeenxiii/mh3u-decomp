#include "types.h"
typedef struct A A;
struct AVt { u8 pad[0x2c]; void (*free)(A *, void *); };
struct A { struct AVt *vt; };
typedef struct G { s32 f0, f4, f8, fc; A *a; } G;
typedef struct S { void *vt; s32 f4; s32 f8; void *fc; } S;
extern void *data_00b6e794;
extern G data_00d69b08;
S *release_00aee424(S *self)
{
    self->vt = &data_00b6e794;
    if (self->fc) {
        data_00d69b08.a->vt->free(data_00d69b08.a, self->fc);
        self->fc = 0;
    }
    self->f4 = 0;
    self->f8 = 0;
    return self;
}
