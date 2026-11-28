#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *nCollision_cCollisionNodeGroup_dtor_001485ac(void *self);
extern Allocator *func_00105828(void *key);
extern u8 nCollision_cCollisionNodeGroup_DTI;

void nCollision_cCollisionNodeGroup_dtor(void *self)
{
    void *p = nCollision_cCollisionNodeGroup_dtor_001485ac(self);
    Allocator *a = func_00105828(&nCollision_cCollisionNodeGroup_DTI);
    a->vt->free(a, p);
}
