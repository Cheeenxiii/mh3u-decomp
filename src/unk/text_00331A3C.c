#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *destroy_00331a68(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sLtGpuParticle_DTI;



void func_00331a3c(void *self)
{
    void *p = destroy_00331a68(self);
    Allocator *a = MtDTI_allocator(&sLtGpuParticle_DTI);
    a->vt->free(a, p);
}
