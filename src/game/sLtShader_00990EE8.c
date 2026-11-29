#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *sLtShader_dtor_00990f14(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sLtShader_DTI;

void sLtShader_dtor(void *self)
{
    void *p = sLtShader_dtor_00990f14(self);
    Allocator *a = MtDTI_allocator(&sLtShader_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
