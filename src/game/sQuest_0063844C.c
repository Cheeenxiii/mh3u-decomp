#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *sQuest_dtor_00638478(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sQuest_DTI;

void sQuest_dtor(void *self)
{
    void *p = sQuest_dtor_00638478(self);
    Allocator *a = MtDTI_allocator(&sQuest_DTI);
    a->vt->free(a, p);
}
