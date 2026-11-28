#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *cParticleGenerator_dtor_00414904(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 cParticleGeneratorLitePolyline_DTI;

void cParticleGeneratorLitePolyline_dtor(void *self)
{
    void *p = cParticleGenerator_dtor_00414904(self);
    Allocator *a = MtDTI_allocator(&cParticleGeneratorLitePolyline_DTI);
    a->vt->free(a, p);
}
