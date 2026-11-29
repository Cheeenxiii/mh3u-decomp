#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *uIDArena_dtor_00974084(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uIDArenaUpperStatus_DTI;

void uIDArenaUpperStatus_dtor(void *self)
{
    void *p = uIDArena_dtor_00974084(self);
    Allocator *a = MtDTI_allocator(&uIDArenaUpperStatus_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
