#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *sAppLoadTask_cResourceElement_dtor_0029f110(void *self);
extern Allocator *func_00105828(void *key);
extern u8 sAppLoadTask_cResourceElement_DTI;

void sAppLoadTask_cResourceElement_dtor(void *self)
{
    void *p = sAppLoadTask_cResourceElement_dtor_0029f110(self);
    Allocator *a = func_00105828(&sAppLoadTask_cResourceElement_DTI);
    a->vt->free(a, p);
}
