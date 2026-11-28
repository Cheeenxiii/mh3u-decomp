#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *rStageData_dtor_0015da64(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 rStageData_DTI;

void rStageData_dtor(void *self)
{
    void *p = rStageData_dtor_0015da64(self);
    Allocator *a = MtDTI_allocator(&rStageData_DTI);
    a->vt->free(a, p);
}
