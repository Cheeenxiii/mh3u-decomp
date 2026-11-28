#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uEnemy_dtor_00858fe8(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uEm034_DTI;

void uEm034_dtor(void *self)
{
    void *p = uEnemy_dtor_00858fe8(self);
    Allocator *a = MtDTI_allocator(&uEm034_DTI);
    a->vt->free(a, p);
}
