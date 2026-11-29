#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *uQuestNpc_dtor_009bdc34(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uQnpc001_DTI;

void uQnpc001_dtor(void *self)
{
    void *p = uQuestNpc_dtor_009bdc34(self);
    Allocator *a = MtDTI_allocator(&uQnpc001_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
