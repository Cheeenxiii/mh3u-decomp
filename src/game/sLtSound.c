#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *sLtSound_vf0(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sLtSound_DTI;

void sLtSound_vf1(void *self)
{
    void *p = sLtSound_vf0(self);
    Allocator *a = MtDTI_allocator(&sLtSound_DTI);
    a->vt->free(a, p);
}
