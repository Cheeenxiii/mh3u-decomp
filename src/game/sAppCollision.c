#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *sCollision_dtor_00190940(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sAppCollision_DTI;

void sAppCollision_dtor(void *self)
{
    void *p = sCollision_dtor_00190940(self);
    Allocator *a = MtDTI_allocator(&sAppCollision_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
