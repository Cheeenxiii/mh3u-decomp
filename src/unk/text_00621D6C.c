#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *func_00621d98(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sLtHID_CameraThread_DTI;

void func_00621d6c(void *self)
{
    void *p = func_00621d98(self);
    Allocator *a = MtDTI_allocator(&sLtHID_CameraThread_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
