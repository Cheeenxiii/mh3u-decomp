#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *sScene_dtor_0063c3a0(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sScene_DTI;

void sScene_dtor(void *self)
{
    void *p = sScene_dtor_0063c3a0(self);
    Allocator *a = MtDTI_allocator(&sScene_DTI);
    a->vt->free(a, p);
}
