#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *uEnemy_dtor_00858fe8(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uEm034_DTI;

void uEm034_dtor(void *self)
{
    void *p = uEnemy_dtor_00858fe8(self);
    Allocator *a = MtDTI_allocator(&uEm034_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
