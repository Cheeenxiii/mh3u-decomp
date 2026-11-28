#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uBaseModel_dtor_00197e80(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uPopSub_DTI;

void uPopSub_vf1(void *self)
{
    void *p = uBaseModel_dtor_00197e80(self);
    Allocator *a = MtDTI_allocator(&uPopSub_DTI);
    a->vt->free(a, p);
}
