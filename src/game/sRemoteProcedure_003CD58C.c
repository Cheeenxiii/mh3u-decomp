#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *sRemoteProcedure_dtor_003cd5b8(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sRemoteProcedure_DTI;

void sRemoteProcedure_dtor(void *self)
{
    void *p = sRemoteProcedure_dtor_003cd5b8(self);
    Allocator *a = MtDTI_allocator(&sRemoteProcedure_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
