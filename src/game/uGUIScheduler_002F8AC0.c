#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *uGUI_dtor_0054a1f0(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uGUIScheduler_DTI;

void uGUIScheduler_dtor(void *self)
{
    void *p = uGUI_dtor_0054a1f0(self);
    Allocator *a = MtDTI_allocator(&uGUIScheduler_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
