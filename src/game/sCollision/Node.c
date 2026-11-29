#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *nCollision_cCollisionNodeObject_dtor_0014a390(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sCollision_Node_DTI;

void sCollision_Node_dtor_0018b388(void *self)
{
    void *p = nCollision_cCollisionNodeObject_dtor_0014a390(self);
    Allocator *a = MtDTI_allocator(&sCollision_Node_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
