/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct A A;
typedef void FnFree(A *, void *);
struct AVt { P(void) f0; FPTR(FnFree) free; };
struct A { P(struct AVt) vt; };
typedef struct { P(A) al; u8 *b, *e; } V;
typedef struct { P(A) al; P(V) v; P(s32) ref; } S;
static __inline void vdtor(V *v)
{
    s32 n = v->e - v->b;
    if (n > 0) { s32 r = n & 1; n >>= 1; while (n) n--; }
    CALL_FPTR(v->al->vt->free)(v->al, v->b);
}
S *release_00afb4cc(S *self)
{
    if (self->ref && --*self->ref == 0) {
        if (self->v) {
            vdtor(self->v);
            CALL_FPTR(self->al->vt->free)(self->al, self->v);
        }
        CALL_FPTR(self->al->vt->free)(self->al, self->ref);
    }
    return self;
}
