#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *MtThread_vf0(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 nCollisionUtil_cThreadFunc32X2_DTI;

void func_0032b2b0(void *self)
{
    void *p = MtThread_vf0(self);
    Allocator *a = MtDTI_allocator(&nCollisionUtil_cThreadFunc32X2_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
