#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *nDraw_Material_dtor_00579e04(void *self);
extern Allocator *func_00105828(void *key);
extern u8 nDraw_MaterialToonSpNM_DTI;

void nDraw_MaterialToonSpNM_dtor(void *self)
{
    void *p = nDraw_Material_dtor_00579e04(self);
    Allocator *a = func_00105828(&nDraw_MaterialToonSpNM_DTI);
    a->vt->free(a, p);
}
