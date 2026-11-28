#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *sCollision_SbcObject_dtor_0018fe80(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sCollision_SbcObject_DTI;

void sCollision_SbcObject_dtor(void *self)
{
    void *p = sCollision_SbcObject_dtor_0018fe80(self);
    Allocator *a = MtDTI_allocator(&sCollision_SbcObject_DTI);
    a->vt->free(a, p);
}
