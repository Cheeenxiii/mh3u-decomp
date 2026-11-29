#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *sGameCamera_vf12(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sLtMH3GMain_DTI;

void sGameCamera_vf13(void *self)
{
    void *p = sGameCamera_vf12(self);
    Allocator *a = MtDTI_allocator(&sLtMH3GMain_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
