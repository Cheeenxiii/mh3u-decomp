#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *uIDStudioRanking_dtor_003e1cdc(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uIDStudioRanking_DTI;

void uIDStudioRanking_dtor(void *self)
{
    void *p = uIDStudioRanking_dtor_003e1cdc(self);
    Allocator *a = MtDTI_allocator(&uIDStudioRanking_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
