#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uGeometry2Collider_dtor_0041770c(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uGeometry2Collider_DTI;

void uGeometry2Collider_dtor(void *self)
{
    void *p = uGeometry2Collider_dtor_0041770c(self);
    Allocator *a = MtDTI_allocator(&uGeometry2Collider_DTI);
    a->vt->free(a, p);
}
