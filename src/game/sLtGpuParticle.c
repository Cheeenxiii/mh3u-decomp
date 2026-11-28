#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *sLtGpuParticle_dtor_00331f5c(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sLtGpuParticle_DTI;

void sLtGpuParticle_dtor(void *self)
{
    void *p = sLtGpuParticle_dtor_00331f5c(self);
    Allocator *a = MtDTI_allocator(&sLtGpuParticle_DTI);
    a->vt->free(a, p);
}
