#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *sAppSystemBase_dtor(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sHunterSearch_DTI;

void sHunterSearch_dtor(void *self)
{
    void *p = sAppSystemBase_dtor(self);
    Allocator *a = MtDTI_allocator(&sHunterSearch_DTI);
    a->vt->free(a, p);
}
