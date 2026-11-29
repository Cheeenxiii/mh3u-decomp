#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *uID_dtor_005375f0(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uIDOptMenuLanguageSet_DTI;

void uIDOptMenuLanguageSet_vf1(void *self)
{
    void *p = uID_dtor_005375f0(self);
    Allocator *a = MtDTI_allocator(&uIDOptMenuLanguageSet_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
