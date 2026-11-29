/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct O O;
typedef void FnF2c(O *, void *);
typedef struct OVT { P(void) p[11]; FPTR(FnF2c) f2c; } OVT;
struct O { P(OVT) vt; };
typedef struct Sub { P(void) vt; u32 f4, f8; P(void) fc; P(void) f10; } Sub;
typedef struct A { P(void) vt; u8 p[0x1e4]; Sub s; } A;
extern void *data_00b50950, *data_00b63c00, *uSwingModel_DTI;
extern void func_0097e030(void *o);
extern void *uBaseModel_dtor_00197e80(A *self);
extern O *MtDTI_allocator(void *dti);
static __inline void rel(void **slot) { if (*slot) { func_0097e030(*slot); *slot = 0; } }
static __inline void sdtor(Sub *s) { s->vt = &data_00b63c00; if (s->fc) { func_0097e030(s->fc); s->fc = 0; } if (s->f10) { func_0097e030(s->f10); s->f10 = 0; } }
void uSwingModel_dtor(A *self)
{
    void *r; O *al;
    self->vt = &data_00b50950;
    sdtor(&self->s);
    r = uBaseModel_dtor_00197e80(self);
    al = MtDTI_allocator(&uSwingModel_DTI);
    CALL_FPTR(al->vt->f2c)(al, r);
}
