#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *MtNetRanking_dtor_00285a18(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 MtNetRanking_DTI;

void MtNetRanking_dtor(void *self)
{
    void *p = MtNetRanking_dtor_00285a18(self);
    Allocator *a = MtDTI_allocator(&MtNetRanking_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
