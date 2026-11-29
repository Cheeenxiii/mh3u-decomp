#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *uUniformShadow_dtor_009377e4(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uAppUniformShadow_DTI;

void uAppUniformShadow_dtor(void *self)
{
    void *p = uUniformShadow_dtor_009377e4(self);
    Allocator *a = MtDTI_allocator(&uAppUniformShadow_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
