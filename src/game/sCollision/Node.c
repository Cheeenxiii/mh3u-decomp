#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *nCollision_cCollisionNodeObject_dtor_0014a390(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sCollision_Node_DTI;

void sCollision_Node_dtor_0018b388(void *self)
{
    void *p = nCollision_cCollisionNodeObject_dtor_0014a390(self);
    Allocator *a = MtDTI_allocator(&sCollision_Node_DTI);
    a->vt->free(a, p);
}
