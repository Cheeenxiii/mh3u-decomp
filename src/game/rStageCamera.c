#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *rStageCamera_dtor_0029e518(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 rStageCamera_DTI;

void rStageCamera_dtor(void *self)
{
    void *p = rStageCamera_dtor_0029e518(self);
    Allocator *a = MtDTI_allocator(&rStageCamera_DTI);
    a->vt->free(a, p);
}
