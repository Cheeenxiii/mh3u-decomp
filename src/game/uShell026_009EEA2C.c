#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *uShell025_dtor(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uShell026_DTI;

void uShell026_dtor(void *self)
{
    void *p = uShell025_dtor(self);
    Allocator *a = MtDTI_allocator(&uShell026_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
