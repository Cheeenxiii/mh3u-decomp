#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uIDStudioRanking_dtor_003e1cdc(void *self);
extern Allocator *func_00105828(void *key);
extern u8 uIDStudioRanking_DTI;

void uIDStudioRanking_dtor(void *self)
{
    void *p = uIDStudioRanking_dtor_003e1cdc(self);
    Allocator *a = func_00105828(&uIDStudioRanking_DTI);
    a->vt->free(a, p);
}
