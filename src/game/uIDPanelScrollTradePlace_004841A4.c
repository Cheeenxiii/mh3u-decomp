#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *uIDPanelScrollTradePlace_dtor_004841d0(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uIDPanelScrollTradePlace_DTI;

void uIDPanelScrollTradePlace_dtor(void *self)
{
    void *p = uIDPanelScrollTradePlace_dtor_004841d0(self);
    Allocator *a = MtDTI_allocator(&uIDPanelScrollTradePlace_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
