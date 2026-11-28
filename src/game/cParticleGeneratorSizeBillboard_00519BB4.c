#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *cParticleGenerator_dtor_00414904(void *self);
extern Allocator *func_00105828(void *key);
extern u8 cParticleGeneratorSizeBillboard_DTI;

void cParticleGeneratorSizeBillboard_dtor(void *self)
{
    void *p = cParticleGenerator_dtor_00414904(self);
    Allocator *a = func_00105828(&cParticleGeneratorSizeBillboard_DTI);
    a->vt->free(a, p);
}
