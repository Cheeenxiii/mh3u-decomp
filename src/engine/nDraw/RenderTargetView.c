#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *nDraw_RenderTargetView_dtor_00572ea8(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 nDraw_RenderTargetView_DTI;

void nDraw_RenderTargetView_dtor(void *self)
{
    void *p = nDraw_RenderTargetView_dtor_00572ea8(self);
    Allocator *a = MtDTI_allocator(&nDraw_RenderTargetView_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
