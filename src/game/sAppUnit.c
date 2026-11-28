#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *sUnit_dtor_005a1b0c(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sAppUnit_DTI;

void sAppUnit_dtor(void *self)
{
    void *p = sUnit_dtor_005a1b0c(self);
    Allocator *a = MtDTI_allocator(&sAppUnit_DTI);
    a->vt->free(a, p);
}
