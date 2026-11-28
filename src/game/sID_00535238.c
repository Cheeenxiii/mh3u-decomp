#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *sID_dtor_00535264(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sID_DTI;

void sID_dtor(void *self)
{
    void *p = sID_dtor_00535264(self);
    Allocator *a = MtDTI_allocator(&sID_DTI);
    a->vt->free(a, p);
}
