#include "types.h"
#include "ptr.h"
typedef struct A A;
typedef void FnFree(A *, void *);
struct AVt { u8 pad[0x2c]; FPTR(FnFree) free; };
struct A { P(struct AVt) vt; };
typedef struct G { s32 f0, f4, f8, fc; P(A) a; } G;
typedef struct S { P(void) vt; s32 f4; s32 f8; P(void) fc; } S;
extern P(void) data_00b6e794;
extern G data_00d69b08;
S *release_00aee424(S *self)
{
    self->vt = &data_00b6e794;
    if (self->fc) {
        CALL_FPTR(data_00d69b08.a->vt->free)(data_00d69b08.a, self->fc);
        self->fc = 0;
    }
    self->f4 = 0;
    self->f8 = 0;
    return self;
}
