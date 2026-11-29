#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *nNetwork_Session_dtor_0094b8a8(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 nNetwork_Session_DTI;

void nNetwork_Session_dtor(void *self)
{
    void *p = nNetwork_Session_dtor_0094b8a8(self);
    Allocator *a = MtDTI_allocator(&nNetwork_Session_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
