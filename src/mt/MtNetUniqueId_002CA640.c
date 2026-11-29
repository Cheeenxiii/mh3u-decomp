#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *MtNetObject_dtor_0022d3f8(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 MtNetUniqueId_DTI;

void MtNetUniqueId_dtor(void *self)
{
    void *p = MtNetObject_dtor_0022d3f8(self);
    Allocator *a = MtDTI_allocator(&MtNetUniqueId_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
