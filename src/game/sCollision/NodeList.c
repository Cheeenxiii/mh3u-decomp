#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *sCollision_NodeList_dtor_0018f0fc(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sCollision_NodeList_DTI;

void sCollision_NodeList_dtor(void *self)
{
    void *p = sCollision_NodeList_dtor_0018f0fc(self);
    Allocator *a = MtDTI_allocator(&sCollision_NodeList_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
