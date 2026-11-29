#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *uHazeFilter_dtor_0027346c(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uAppHazeFilter_DTI;

void uAppHazeFilter_dtor(void *self)
{
    void *p = uHazeFilter_dtor_0027346c(self);
    Allocator *a = MtDTI_allocator(&uAppHazeFilter_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
