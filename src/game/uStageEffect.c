#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uEffect_dtor_008a2710(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uStageEffect_DTI;

void uStageEffect_dtor(void *self)
{
    void *p = uEffect_dtor_008a2710(self);
    Allocator *a = MtDTI_allocator(&uStageEffect_DTI);
    a->vt->free(a, p);
}
