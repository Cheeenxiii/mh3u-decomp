#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *sToolBase_dtor_009974c4(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sTool_DTI;

void sTool_dtor(void *self)
{
    void *p = sToolBase_dtor_009974c4(self);
    Allocator *a = MtDTI_allocator(&sTool_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
