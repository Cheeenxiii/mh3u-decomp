#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *cResource_dtor_0097e108(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 rCnsMatrix_DTI;

void rCnsMatrix_dtor(void *self)
{
    void *p = cResource_dtor_0097e108(self);
    Allocator *a = MtDTI_allocator(&rCnsMatrix_DTI);
    a->vt->free(a, p);
}
