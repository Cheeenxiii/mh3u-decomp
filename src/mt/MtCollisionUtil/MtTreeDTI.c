#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *MtTree_dtor_005ac050(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 MtCollisionUtil_MtTreeDTI_DTI;

void MtCollisionUtil_MtTreeDTI_dtor(void *self)
{
    void *p = MtTree_dtor_005ac050(self);
    Allocator *a = MtDTI_allocator(&MtCollisionUtil_MtTreeDTI_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
