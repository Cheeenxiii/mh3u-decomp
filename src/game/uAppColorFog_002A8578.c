#include "types.h"
#include "ptr.h"

extern void uAppColorFog_updateFogParam(void *self);
extern void uGeometry2Collider_cNodeGeometryInfo_vf6(void *self);
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
typedef struct { P(void) vt; } Obj;
extern char data_00b518e0[];
extern char uAppColorFog_DTI[];
extern Obj *uColorFog_dtor_009a02b4(Obj *self);
extern Alloc *MtDTI_allocator(void *dti);

void uAppColorFog_vf6(void *self)
{
    uAppColorFog_updateFogParam(self);
    uGeometry2Collider_cNodeGeometryInfo_vf6(self);
}

void uColorFog_dtor(Obj *self)
{
    Obj *p;
    Alloc *a;
    self->vt = data_00b518e0;
    p = uColorFog_dtor_009a02b4(self);
    a = MtDTI_allocator(uAppColorFog_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
