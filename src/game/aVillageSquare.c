#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *aAppAreaBase_dtor_0055b000(void *self);
extern Allocator *func_00105828(void *key);
extern u8 aVillageSquare_DTI;

void aVillageSquare_dtor(void *self)
{
    void *p = aAppAreaBase_dtor_0055b000(self);
    Allocator *a = func_00105828(&aVillageSquare_DTI);
    a->vt->free(a, p);
}
