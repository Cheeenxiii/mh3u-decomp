#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *uShell_dtor_0086f2c4(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uShell001_DTI;

void uShell001_dtor(void *self)
{
    void *p = uShell_dtor_0086f2c4(self);
    Allocator *a = MtDTI_allocator(&uShell001_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
