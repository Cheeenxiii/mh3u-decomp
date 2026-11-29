#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *cZoneLayout_dtor_00253774(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 cZoneLayout_DTI;

void cZoneLayout_dtor(void *self)
{
    void *p = cZoneLayout_dtor_00253774(self);
    Allocator *a = MtDTI_allocator(&cZoneLayout_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
