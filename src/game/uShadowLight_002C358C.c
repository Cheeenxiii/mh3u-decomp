#include "types.h"
#include "ptr.h"

void uGeometry2Collider_cNodeGeometryInfo_vf6(u8 *self);
void uShadowLight_updateColor(s32 arg0);
typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };
extern void *uInfiniteLight_dtor_003a2a14(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uShadowLight_DTI;

void uShadowLight_vf6(u8 *self) {
    if (LD(s32, self, 0x118) == 1) {
        LD(f32, self, 0x3C) = 0.0f;
        LD(f32, self, 0x40) = 0.0f;
    }
    uShadowLight_updateColor((s32) self);
    uGeometry2Collider_cNodeGeometryInfo_vf6(self);
}

void uShadowLight_dtor(void *self)
{
    void *p = uInfiniteLight_dtor_003a2a14(self);
    Allocator *a = MtDTI_allocator(&uShadowLight_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
