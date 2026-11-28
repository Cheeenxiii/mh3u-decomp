#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *rGeometry3_dtor_0015a5c4(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 rGeometry3_DTI;

void rGeometry3_dtor(void *self)
{
    void *p = rGeometry3_dtor_0015a5c4(self);
    Allocator *a = MtDTI_allocator(&rGeometry3_DTI);
    a->vt->free(a, p);
}
