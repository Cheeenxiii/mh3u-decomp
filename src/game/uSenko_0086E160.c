#include "types.h"
#include "ptr.h"

void uGeometry2Collider_cNodeGeometryInfo_vf6(u8 *self);
s32 uGeometry2Collider_cNodeGeometryInfo_vf14(u8 *self);
typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };
extern void *uCoord_dtor_0068620c(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uSenko_DTI;

void func_0086e160(u8 *self) {
    uGeometry2Collider_cNodeGeometryInfo_vf6(self);
}

void func_0086e164(u8 *self) {
    uGeometry2Collider_cNodeGeometryInfo_vf14(self);
}

void func_0086e168(u8 *self) {

}

void uSenko_vf1(void *self)
{
    void *p = uCoord_dtor_0068620c(self);
    Allocator *a = MtDTI_allocator(&uSenko_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
