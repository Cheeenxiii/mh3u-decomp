#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uScrollCollisionGeometry_dtor_00487780(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uScrollCollisionGeometry_DTI;

void uScrollCollisionGeometry_dtor(void *self)
{
    void *p = uScrollCollisionGeometry_dtor_00487780(self);
    Allocator *a = MtDTI_allocator(&uScrollCollisionGeometry_DTI);
    a->vt->free(a, p);
}
