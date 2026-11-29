#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *sLtRender_dtor_00990434(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sLtRender_DTI;

void sLtRender_dtor(void *self)
{
    void *p = sLtRender_dtor_00990434(self);
    Allocator *a = MtDTI_allocator(&sLtRender_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
