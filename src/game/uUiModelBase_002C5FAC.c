#include "types.h"
#include "ptr.h"

void uGeometry2Collider_cNodeGeometryInfo_vf6(u8 *self);
typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };
extern void *uModel_dtor_00864fa4(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uUiModelBase_DTI;

void func_002c5fac(u8 *self) {
    uGeometry2Collider_cNodeGeometryInfo_vf6(self);
}

void uUiModelBase_vf1(void *self)
{
    void *p = uModel_dtor_00864fa4(self);
    Allocator *a = MtDTI_allocator(&uUiModelBase_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
