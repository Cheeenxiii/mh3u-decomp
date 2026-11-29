#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *sGalleryMenu_dtor_002a3a80(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sGalleryMenu_DTI;

void sGalleryMenu_dtor(void *self)
{
    void *p = sGalleryMenu_dtor_002a3a80(self);
    Allocator *a = MtDTI_allocator(&sGalleryMenu_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
