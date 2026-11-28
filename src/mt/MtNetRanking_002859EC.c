#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *MtNetRanking_dtor_00285a18(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 MtNetRanking_DTI;



void MtNetRanking_dtor(void *self)
{
    void *p = MtNetRanking_dtor_00285a18(self);
    Allocator *a = MtDTI_allocator(&MtNetRanking_DTI);
    a->vt->free(a, p);
}
