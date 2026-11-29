#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *sQuest_dtor_00638478(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sQuest_DTI;

void sQuest_dtor(void *self)
{
    void *p = sQuest_dtor_00638478(self);
    Allocator *a = MtDTI_allocator(&sQuest_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
