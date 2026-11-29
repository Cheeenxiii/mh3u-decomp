#include "types.h"
#include "ptr.h"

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
extern u8 uMure_DTI;

void func_005a4b48(u8 *self) {

}

void func_005a4b4c(u8 *self) {
    uGeometry2Collider_cNodeGeometryInfo_vf14(self);
}

void func_005a4b50(u8 *self) {

}

void uMure_vf1(void *self)
{
    void *p = uCoord_dtor_0068620c(self);
    Allocator *a = MtDTI_allocator(&uMure_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
