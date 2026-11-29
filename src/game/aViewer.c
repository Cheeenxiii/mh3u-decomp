#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *cArea_dtor_0055b004(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 aViewer_DTI;

void aViewer_dtor(void *self)
{
    void *p = cArea_dtor_0055b004(self);
    Allocator *a = MtDTI_allocator(&aViewer_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
