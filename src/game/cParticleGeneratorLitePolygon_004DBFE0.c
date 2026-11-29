#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *cParticleGenerator_dtor_00414904(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 cParticleGeneratorLitePolygon_DTI;

void cParticleGeneratorLitePolygon_dtor(void *self)
{
    void *p = cParticleGenerator_dtor_00414904(self);
    Allocator *a = MtDTI_allocator(&cParticleGeneratorLitePolygon_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
