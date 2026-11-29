#include "ptr.h"
typedef struct S S;
typedef float FnRd(S *);
struct SVT { P(void) p[8]; FPTR(FnRd) rd; };
struct S { P(struct SVT) vt; };
typedef struct { char pad[0x10]; float a[4]; float b[4]; } A;
void MtGeomLineSegment_vf6(A *self, S *s) {
    unsigned i;
    for (i = 0; i < 4; i++) {
        self->a[i] = CALL_FPTR(s->vt->rd)(s);
        self->b[i] = CALL_FPTR(s->vt->rd)(s);
    }
}
