#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *rQuestData_dtor_0015d0e8(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 rQuestData_DTI;

void rQuestData_dtor(void *self)
{
    void *p = rQuestData_dtor_0015d0e8(self);
    Allocator *a = MtDTI_allocator(&rQuestData_DTI);
    a->vt->free(a, p);
}
