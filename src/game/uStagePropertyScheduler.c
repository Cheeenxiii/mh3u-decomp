#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uScheduler_dtor_001f5778(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uStagePropertyScheduler_DTI;

void uStagePropertyScheduler_dtor(void *self)
{
    void *p = uScheduler_dtor_001f5778(self);
    Allocator *a = MtDTI_allocator(&uStagePropertyScheduler_DTI);
    a->vt->free(a, p);
}
