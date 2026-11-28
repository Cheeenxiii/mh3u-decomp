#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *sQuest_dtor_00638478(void *self);
extern Allocator *func_00105828(void *key);
extern u8 sQuest_DTI;

void sQuest_dtor(void *self)
{
    void *p = sQuest_dtor_00638478(self);
    Allocator *a = func_00105828(&sQuest_DTI);
    a->vt->free(a, p);
}
