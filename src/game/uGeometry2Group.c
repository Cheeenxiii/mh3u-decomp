#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uGeometry2Group_dtor_003b99c8(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uGeometry2Group_DTI;

void uGeometry2Group_dtor(void *self)
{
    void *p = uGeometry2Group_dtor_003b99c8(self);
    Allocator *a = MtDTI_allocator(&uGeometry2Group_DTI);
    a->vt->free(a, p);
}
