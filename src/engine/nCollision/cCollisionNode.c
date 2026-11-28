#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *nCollision_cCollisionNode_dtor_0014230c(void *self);
extern Allocator *func_00105828(void *key);
extern u8 nCollision_cCollisionNode_DTI;

void nCollision_cCollisionNode_dtor(void *self)
{
    void *p = nCollision_cCollisionNode_dtor_0014230c(self);
    Allocator *a = func_00105828(&nCollision_cCollisionNode_DTI);
    a->vt->free(a, p);
}
