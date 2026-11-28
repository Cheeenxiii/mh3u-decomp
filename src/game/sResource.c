#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *sResource_dtor_00994850(void *self);
extern Allocator *func_00105828(void *key);
extern u8 sResource_DTI;

void sResource_dtor(void *self)
{
    void *p = sResource_dtor_00994850(self);
    Allocator *a = func_00105828(&sResource_DTI);
    a->vt->free(a, p);
}
