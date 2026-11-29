#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *rTexLayout_FontLayoutData_dtor_0015e828(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 rTexLayout_FontLayoutData_DTI;

void rTexLayout_FontLayoutData_dtor(void *self)
{
    void *p = rTexLayout_FontLayoutData_dtor_0015e828(self);
    Allocator *a = MtDTI_allocator(&rTexLayout_FontLayoutData_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
