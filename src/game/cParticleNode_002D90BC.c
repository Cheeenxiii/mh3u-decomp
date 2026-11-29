#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *cParticleManager_dtor_003c8df0(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 cParticleNode_DTI;

void cParticleNode_dtor(void *self)
{
    void *p = cParticleManager_dtor_003c8df0(self);
    Allocator *a = MtDTI_allocator(&cParticleNode_DTI);
    a->vt->free(a, p);
}
