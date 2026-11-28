#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *rGeometry2Group_dtor_003b3a28(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 rGeometry2Group_DTI;

void rGeometry2Group_dtor(void *self)
{
    void *p = rGeometry2Group_dtor_003b3a28(self);
    Allocator *a = MtDTI_allocator(&rGeometry2Group_DTI);
    a->vt->free(a, p);
}
