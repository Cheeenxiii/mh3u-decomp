#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *rGrass_dtor_005b726c(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 rGrass_DTI;

void rGrass_dtor(void *self)
{
    void *p = rGrass_dtor_005b726c(self);
    Allocator *a = MtDTI_allocator(&rGrass_DTI);
    a->vt->free(a, p);
}
