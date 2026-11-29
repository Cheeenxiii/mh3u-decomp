#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *uIDPanel_dtor_00977530(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uIDPanelScroll_DTI;

void uIDPanelScroll_dtor(void *self)
{
    void *p = uIDPanel_dtor_00977530(self);
    Allocator *a = MtDTI_allocator(&uIDPanelScroll_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
