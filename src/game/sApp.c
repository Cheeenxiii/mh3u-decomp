#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *sApp_dtor(void *self);
extern Allocator *func_00105828(void *key);
extern u8 sApp_DTI;

void sApp_dtor_0053f898(void *self)
{
    void *p = sApp_dtor(self);
    Allocator *a = func_00105828(&sApp_DTI);
    a->vt->free(a, p);
}
