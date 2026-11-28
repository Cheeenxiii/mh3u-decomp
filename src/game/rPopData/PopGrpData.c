#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *rPopData_PopGrpData_dtor_00952408(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 rPopData_PopGrpData_DTI;

void rPopData_PopGrpData_dtor(void *self)
{
    void *p = rPopData_PopGrpData_dtor_00952408(self);
    Allocator *a = MtDTI_allocator(&rPopData_PopGrpData_DTI);
    a->vt->free(a, p);
}
