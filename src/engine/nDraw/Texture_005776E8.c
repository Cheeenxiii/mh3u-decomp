#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *nDraw_Texture_dtor_00577714(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 nDraw_Texture_DTI;

void nDraw_Texture_dtor(void *self)
{
    void *p = nDraw_Texture_dtor_00577714(self);
    Allocator *a = MtDTI_allocator(&nDraw_Texture_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
