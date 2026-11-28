#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *rTexLayout_LayoutData_dtor_0015e2e4(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 rTexLayout_LayoutData_DTI;

void rTexLayout_LayoutData_dtor(void *self)
{
    void *p = rTexLayout_LayoutData_dtor_0015e2e4(self);
    Allocator *a = MtDTI_allocator(&rTexLayout_LayoutData_DTI);
    a->vt->free(a, p);
}
