#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uCoord_dtor_0068620c(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uSenko_DTI;

void uSenko_vf1(void *self)
{
    void *p = uCoord_dtor_0068620c(self);
    Allocator *a = MtDTI_allocator(&uSenko_DTI);
    a->vt->free(a, p);
}
