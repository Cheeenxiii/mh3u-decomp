#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *sLtPrimitive_dtor_002a7bd8(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sLtPrimitive_DTI;

void sLtPrimitive_dtor(void *self)
{
    void *p = sLtPrimitive_dtor_002a7bd8(self);
    Allocator *a = MtDTI_allocator(&sLtPrimitive_DTI);
    a->vt->free(a, p);
}
