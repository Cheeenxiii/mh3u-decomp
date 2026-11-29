#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *uDrawID_dtor_0089c85c(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uDrawIDGUI_DTI;

void uDrawIDGUI_vf1(void *self)
{
    void *p = uDrawID_dtor_0089c85c(self);
    Allocator *a = MtDTI_allocator(&uDrawIDGUI_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
