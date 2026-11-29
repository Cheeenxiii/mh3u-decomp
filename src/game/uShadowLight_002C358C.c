#include "types.h"

void uGeometry2Collider_cNodeGeometryInfo_vf6(u8 *self);
void uShadowLight_updateColor(s32 arg0);
typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };
extern void *uInfiniteLight_dtor_003a2a14(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uShadowLight_DTI;

void uShadowLight_vf6(u8 *self) {
    if ((*(s32 *)((u8 *)(self) + 0x118)) == 1) {
        (*(f32 *)((u8 *)(self) + 0x3C)) = 0.0f;
        (*(f32 *)((u8 *)(self) + 0x40)) = 0.0f;
    }
    uShadowLight_updateColor((s32) self);
    uGeometry2Collider_cNodeGeometryInfo_vf6(self);
}

void uShadowLight_dtor(void *self)
{
    void *p = uInfiniteLight_dtor_003a2a14(self);
    Allocator *a = MtDTI_allocator(&uShadowLight_DTI);
    a->vt->free(a, p);
}
