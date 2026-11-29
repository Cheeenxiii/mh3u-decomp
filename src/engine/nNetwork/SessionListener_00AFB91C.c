#include "ptr.h"
typedef int s32;
typedef struct Obj Obj;
typedef void FnDtor(Obj *);
typedef struct { P(void) f0; FPTR(FnDtor) dtor; } VT;
struct Obj { P(VT) vt; };
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
typedef struct { P(void) f[11]; FPTR(FnFree) free; } AVT;
struct Alloc { P(AVT) vt; };
typedef struct { P(void) vt; P(Obj) a; P(Obj) b; } S;
extern P(void) data_00b758d4;
extern char nNetwork_QueueBase_DTI;
extern Alloc *MtDTI_allocator(void *);
static __inline void del(void *p) { Alloc *al = MtDTI_allocator(&nNetwork_QueueBase_DTI); CALL_FPTR(al->vt->free)(al, p); }
static void body(S *self, Obj *a, void *v)
{
    Obj *z = 0;
    self->vt = v;
    if (a) { CALL_FPTR(a->vt->dtor)(a); self->a = z; }
    if (self->b) { CALL_FPTR(self->b->vt->dtor)(self->b); self->b = z; }
    del(self);
}
void nNetwork_SessionListener_dtor(S *self)
{
    body(self, self->a, &data_00b758d4);
}
