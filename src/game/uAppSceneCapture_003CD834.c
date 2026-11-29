#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *uSceneCapture_dtor_0030d2cc(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uAppSceneCapture_DTI;

void uAppSceneCapture_dtor(void *self)
{
    void *p = uSceneCapture_dtor_0030d2cc(self);
    Allocator *a = MtDTI_allocator(&uAppSceneCapture_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
