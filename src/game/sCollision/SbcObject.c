#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *sCollision_SbcObject_dtor_0018fe80(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sCollision_SbcObject_DTI;

void sCollision_SbcObject_dtor(void *self)
{
    void *p = sCollision_SbcObject_dtor_0018fe80(self);
    Allocator *a = MtDTI_allocator(&sCollision_SbcObject_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
