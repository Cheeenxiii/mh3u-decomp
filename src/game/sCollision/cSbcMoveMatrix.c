#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *nCollision_cScrCollisionMoveMatrix_dtor_0014bfbc(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sCollision_cSbcMoveMatrix_DTI;

void sCollision_cSbcMoveMatrix_dtor_0016bec8(void *self)
{
    void *p = nCollision_cScrCollisionMoveMatrix_dtor_0014bfbc(self);
    Allocator *a = MtDTI_allocator(&sCollision_cSbcMoveMatrix_DTI);
    a->vt->free(a, p);
}
