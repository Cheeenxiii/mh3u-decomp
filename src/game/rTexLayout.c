#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *rTexLayout_dtor_0015ebb8(void *self);
extern Allocator *func_00105828(void *key);
extern u8 rTexLayout_DTI;

void rTexLayout_dtor(void *self)
{
    void *p = rTexLayout_dtor_0015ebb8(self);
    Allocator *a = func_00105828(&rTexLayout_DTI);
    a->vt->free(a, p);
}
