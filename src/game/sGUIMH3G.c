#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *sGUI_dtor_005416b8(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sGUIMH3G_DTI;

void sGUIMH3G_dtor(void *self)
{
    void *p = sGUI_dtor_005416b8(self);
    Allocator *a = MtDTI_allocator(&sGUIMH3G_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
