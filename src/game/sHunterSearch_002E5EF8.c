#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *sAppSystemBase_dtor(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sHunterSearch_DTI;

void sHunterSearch_dtor(void *self)
{
    void *p = sAppSystemBase_dtor(self);
    Allocator *a = MtDTI_allocator(&sHunterSearch_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
