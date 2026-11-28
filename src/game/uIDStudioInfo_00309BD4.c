#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uIDStudio_dtor_009a8c88(void *self);
extern Allocator *func_00105828(void *key);
extern u8 uIDStudioInfo_DTI;

void uIDStudioInfo_dtor(void *self)
{
    void *p = uIDStudio_dtor_009a8c88(self);
    Allocator *a = func_00105828(&uIDStudioInfo_DTI);
    a->vt->free(a, p);
}
