#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *uIDArenaDownerStatus_dtor_0044ecb8(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uIDArenaDownerStatus_DTI;

void uIDArenaDownerStatus_dtor(void *self)
{
    void *p = uIDArenaDownerStatus_dtor_0044ecb8(self);
    Allocator *a = MtDTI_allocator(&uIDArenaDownerStatus_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
