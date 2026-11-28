#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *rDemoFade_dtor_0097e5dc(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 rDemoFade_DTI;

void rDemoFade_dtor(void *self)
{
    void *p = rDemoFade_dtor_0097e5dc(self);
    Allocator *a = MtDTI_allocator(&rDemoFade_DTI);
    a->vt->free(a, p);
}
