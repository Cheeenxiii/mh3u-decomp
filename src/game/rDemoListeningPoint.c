#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *rDemoListeningPoint_dtor_00425d44(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 rDemoListeningPoint_DTI;

void rDemoListeningPoint_dtor(void *self)
{
    void *p = rDemoListeningPoint_dtor_00425d44(self);
    Allocator *a = MtDTI_allocator(&rDemoListeningPoint_DTI);
    a->vt->free(a, p);
}
