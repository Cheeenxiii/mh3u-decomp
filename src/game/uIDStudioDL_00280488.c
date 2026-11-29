#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *uIDStudio_dtor_009a8c88(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uIDStudioDL_DTI;

void uIDStudioDL_dtor(void *self)
{
    void *p = uIDStudio_dtor_009a8c88(self);
    Allocator *a = MtDTI_allocator(&uIDStudioDL_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
