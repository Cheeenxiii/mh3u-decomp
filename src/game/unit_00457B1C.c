#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *cParticleManager_dtor_003c8df0(void *self);
extern Allocator *func_00105828(void *key);
extern u8 cParticleNodeInfinite_DTI;

void cParticleNodeInfinite_dtor(void *self)
{
    void *p = cParticleManager_dtor_003c8df0(self);
    Allocator *a = func_00105828(&cParticleNodeInfinite_DTI);
    a->vt->free(a, p);
}
