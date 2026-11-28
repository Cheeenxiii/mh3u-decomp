#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *cDynamicFont_vf0(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 cDynamicFont_DTI;

void cDynamicFont_vf1(void *self)
{
    void *p = cDynamicFont_vf0(self);
    Allocator *a = MtDTI_allocator(&cDynamicFont_DTI);
    a->vt->free(a, p);
}
