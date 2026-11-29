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
extern u8 uIDPanelScrollBallet_DTI;

void uIDPanelScrollBallet_vf1(void *self)
{
    void *p = uIDPanel_dtor_00977530(self);
    Allocator *a = MtDTI_allocator(&uIDPanelScrollBallet_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
