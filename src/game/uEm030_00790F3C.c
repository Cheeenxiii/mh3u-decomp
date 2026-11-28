#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uEnemy_dtor_00858fe8(void *self);
extern Allocator *func_00105828(void *key);
extern u8 uEm030_DTI;

void uEm030_dtor(void *self)
{
    void *p = uEnemy_dtor_00858fe8(self);
    Allocator *a = func_00105828(&uEm030_DTI);
    a->vt->free(a, p);
}
