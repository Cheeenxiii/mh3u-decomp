#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *rPopData_dtor_009532d0(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 rPopData_DTI;

void rPopData_dtor(void *self)
{
    void *p = rPopData_dtor_009532d0(self);
    Allocator *a = MtDTI_allocator(&rPopData_DTI);
    a->vt->free(a, p);
}
