#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *release_0053fbb8(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sCec_InformationThread_DTI;

void func_0053fb8c(void *self)
{
    void *p = release_0053fbb8(self);
    Allocator *a = MtDTI_allocator(&sCec_InformationThread_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
