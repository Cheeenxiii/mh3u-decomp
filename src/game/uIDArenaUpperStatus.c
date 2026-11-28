#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uIDArena_dtor_00974084(void *self);
extern Allocator *func_00105828(void *key);
extern u8 uIDArenaUpperStatus_DTI;

void uIDArenaUpperStatus_dtor(void *self)
{
    void *p = uIDArena_dtor_00974084(self);
    Allocator *a = func_00105828(&uIDArenaUpperStatus_DTI);
    a->vt->free(a, p);
}
