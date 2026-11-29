#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *sApp_dtor(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sApp_DTI;

void sApp_dtor_0053f898(void *self)
{
    void *p = sApp_dtor(self);
    Allocator *a = MtDTI_allocator(&sApp_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
