#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *aDLContents_dtor_00236524(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 aDLContents_DTI;

void aDLContents_dtor(void *self)
{
    void *p = aDLContents_dtor_00236524(self);
    Allocator *a = MtDTI_allocator(&aDLContents_DTI);
    a->vt->free(a, p);
}
