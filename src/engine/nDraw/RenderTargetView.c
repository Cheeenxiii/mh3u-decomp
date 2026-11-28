#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *nDraw_RenderTargetView_dtor_00572ea8(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 nDraw_RenderTargetView_DTI;



void nDraw_RenderTargetView_dtor(void *self)
{
    void *p = nDraw_RenderTargetView_dtor_00572ea8(self);
    Allocator *a = MtDTI_allocator(&nDraw_RenderTargetView_DTI);
    a->vt->free(a, p);
}
