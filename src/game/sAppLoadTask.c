#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *sAppLoadTask_dtor_0029f6d0(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sAppLoadTask_DTI;

void sAppLoadTask_dtor(void *self)
{
    void *p = sAppLoadTask_dtor_0029f6d0(self);
    Allocator *a = MtDTI_allocator(&sAppLoadTask_DTI);
    a->vt->free(a, p);
}
