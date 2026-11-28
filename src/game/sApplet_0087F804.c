#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *sApplet_dtor_0087f830(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sApplet_DTI;

void sApplet_dtor(void *self)
{
    void *p = sApplet_dtor_0087f830(self);
    Allocator *a = MtDTI_allocator(&sApplet_DTI);
    a->vt->free(a, p);
}
