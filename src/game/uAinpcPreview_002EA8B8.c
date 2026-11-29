#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *uAinpc_dtor_006797d4(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uAinpcPreview_DTI;

void uAinpcPreview_dtor(void *self)
{
    void *p = uAinpc_dtor_006797d4(self);
    Allocator *a = MtDTI_allocator(&uAinpcPreview_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
