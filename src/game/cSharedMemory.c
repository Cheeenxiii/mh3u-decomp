#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *cSharedMemory_dtor_002d9ac0(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 cSharedMemory_DTI;

void cSharedMemory_dtor(void *self)
{
    void *p = cSharedMemory_dtor_002d9ac0(self);
    Allocator *a = MtDTI_allocator(&cSharedMemory_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
