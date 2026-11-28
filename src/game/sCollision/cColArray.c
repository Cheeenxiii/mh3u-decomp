#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *MtCollisionUtil_MtArrayCustom_vf0(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sCollision_cColArray_DTI;

void sCollision_cColArray_dtor(void *self)
{
    void *p = MtCollisionUtil_MtArrayCustom_vf0(self);
    Allocator *a = MtDTI_allocator(&sCollision_cColArray_DTI);
    a->vt->free(a, p);
}
