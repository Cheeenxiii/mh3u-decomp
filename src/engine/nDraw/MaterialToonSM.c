#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *nDraw_Material_dtor_00579e04(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 nDraw_MaterialToonSM_DTI;



void nDraw_MaterialToonSM_dtor(void *self)
{
    void *p = nDraw_Material_dtor_00579e04(self);
    Allocator *a = MtDTI_allocator(&nDraw_MaterialToonSM_DTI);
    a->vt->free(a, p);
}
