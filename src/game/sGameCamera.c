#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *sGameCamera_vf12(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sLtMH3GMain_DTI;

void sGameCamera_vf13(void *self)
{
    void *p = sGameCamera_vf12(self);
    Allocator *a = MtDTI_allocator(&sLtMH3GMain_DTI);
    a->vt->free(a, p);
}
