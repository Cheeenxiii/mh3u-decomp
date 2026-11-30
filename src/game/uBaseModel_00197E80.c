#include "ptr.h"
typedef unsigned int u32; typedef unsigned char u8;
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
typedef struct { P(void) vt; u8 pad[0xec]; P(void) f0; P(void *) arr; u32 n; u8 pad2[0x88]; P(void) t[3]; } S;
extern P(void) data_00b4d4cc; extern void *uBaseModel_DTI;
extern void nDraw_Resource_release(void *); extern void func_0097e030(void *);
extern Alloc *MtDTI_allocator(void *);
extern S *uCoord_dtor_0068620c(S *);
S *uBaseModel_dtor_00197e80(S *self)
{
    u32 i;
    { void *v = &data_00b4d4cc; self->vt = v; }
    for (i = 0; i < self->n; i++) {
        if (self->arr[i]) { nDraw_Resource_release(self->arr[i]); self->arr[i] = 0; }
    }
    { Alloc *a = MtDTI_allocator(&uBaseModel_DTI); CALL_FPTR(a->vt->free)(a, self->arr); }
    if (self->f0) { func_0097e030(self->f0); self->f0 = 0; }
    for (i = 0; i < 3; i++) {
        if (self->t[i]) { nDraw_Resource_release(self->t[i]); self->t[i] = 0; }
    }
    return uCoord_dtor_0068620c(self);
}
