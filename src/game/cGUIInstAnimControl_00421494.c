#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *cGUIInstAnimation_dtor_003e5b64(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 cGUIInstAnimControl_DTI;

void cGUIInstAnimControl_dtor(void *self)
{
    void *p = cGUIInstAnimation_dtor_003e5b64(self);
    Allocator *a = MtDTI_allocator(&cGUIInstAnimControl_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
