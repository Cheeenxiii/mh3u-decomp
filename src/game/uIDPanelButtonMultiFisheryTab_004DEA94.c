#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *uIDPanelButtonMultiFisheryTab_dtor_004deac0(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uIDPanelButtonMultiFisheryTab_DTI;

void uIDPanelButtonMultiFisheryTab_dtor(void *self)
{
    void *p = uIDPanelButtonMultiFisheryTab_dtor_004deac0(self);
    Allocator *a = MtDTI_allocator(&uIDPanelButtonMultiFisheryTab_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
