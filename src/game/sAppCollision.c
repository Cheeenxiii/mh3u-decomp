#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *sCollision_dtor_00190940(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sAppCollision_DTI;

void sAppCollision_dtor(void *self)
{
    void *p = sCollision_dtor_00190940(self);
    Allocator *a = MtDTI_allocator(&sAppCollision_DTI);
    a->vt->free(a, p);
}
