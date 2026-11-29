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
extern u8 cParticleGeneratorLitePolyline_DTI;

void cParticleGeneratorLitePolyline_dtor(void *self)
{
    void *p = cParticleGenerator_dtor_00414904(self);
    Allocator *a = MtDTI_allocator(&cParticleGeneratorLitePolyline_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
