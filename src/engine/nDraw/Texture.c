#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *nDraw_Texture_dtor_00577714(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 nDraw_Texture_DTI;



void nDraw_Texture_dtor(void *self)
{
    void *p = nDraw_Texture_dtor_00577714(self);
    Allocator *a = MtDTI_allocator(&nDraw_Texture_DTI);
    a->vt->free(a, p);
}
