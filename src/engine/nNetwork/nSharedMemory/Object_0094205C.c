#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *nNetwork_nSharedMemory_Object_dtor_00942088(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 nNetwork_nSharedMemory_Object_DTI;

void nNetwork_nSharedMemory_Object_dtor(void *self)
{
    void *p = nNetwork_nSharedMemory_Object_dtor_00942088(self);
    Allocator *a = MtDTI_allocator(&nNetwork_nSharedMemory_Object_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
