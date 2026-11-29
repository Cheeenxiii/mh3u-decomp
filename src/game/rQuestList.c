#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *rQuestList_dtor_0015d3b4(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 rQuestList_DTI;

void rQuestList_dtor(void *self)
{
    void *p = rQuestList_dtor_0015d3b4(self);
    Allocator *a = MtDTI_allocator(&rQuestList_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
