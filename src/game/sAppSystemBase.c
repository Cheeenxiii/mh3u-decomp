#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *cSystem_dtor(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sAppSystemBase_DTI;

void sAppSystemBase_dtor_0032e38c(void *self)
{
    void *p = cSystem_dtor(self);
    Allocator *a = MtDTI_allocator(&sAppSystemBase_DTI);
    a->vt->free(a, p);
}
