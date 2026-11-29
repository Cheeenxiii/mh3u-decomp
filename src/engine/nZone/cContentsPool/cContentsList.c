#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *nZone_cContentsPool_cContentsList_dtor_00588e24(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 nZone_cContentsPool_cContentsList_DTI;

void nZone_cContentsPool_cContentsList_dtor(void *self)
{
    void *p = nZone_cContentsPool_cContentsList_dtor_00588e24(self);
    Allocator *a = MtDTI_allocator(&nZone_cContentsPool_cContentsList_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
