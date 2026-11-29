#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *nZone_cLayoutElement_dtor_0058a5f4(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 nZone_cLayoutElement_DTI;

void nZone_cLayoutElement_dtor(void *self)
{
    void *p = nZone_cLayoutElement_dtor_0058a5f4(self);
    Allocator *a = MtDTI_allocator(&nZone_cLayoutElement_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
