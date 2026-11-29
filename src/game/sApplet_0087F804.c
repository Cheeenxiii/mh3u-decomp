#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *sApplet_dtor_0087f830(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sApplet_DTI;

void sApplet_dtor(void *self)
{
    void *p = sApplet_dtor_0087f830(self);
    Allocator *a = MtDTI_allocator(&sApplet_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
