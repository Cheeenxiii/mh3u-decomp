#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *rZone_dtor_0058cd44(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 rZone_DTI;

void rZone_dtor(void *self)
{
    void *p = rZone_dtor_0058cd44(self);
    Allocator *a = MtDTI_allocator(&rZone_DTI);
    a->vt->free(a, p);
}
