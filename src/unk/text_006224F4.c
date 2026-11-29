#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *func_00622520(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sLtHID_YuvEncodeThread_DTI;

void func_006224f4(void *self)
{
    void *p = func_00622520(self);
    Allocator *a = MtDTI_allocator(&sLtHID_YuvEncodeThread_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
