#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *cDynamicBVHCollision_dtor_0043dcd8(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 cDynamicBVHCollision_DTI;

void cDynamicBVHCollision_dtor(void *self)
{
    void *p = cDynamicBVHCollision_dtor_0043dcd8(self);
    Allocator *a = MtDTI_allocator(&cDynamicBVHCollision_DTI);
    a->vt->free(a, p);
}
