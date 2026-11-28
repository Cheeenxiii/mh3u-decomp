#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uDrawIDSprite_dtor_002f6ee4(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uDrawIDSprite_DTI;

void uDrawIDSprite_dtor(void *self)
{
    void *p = uDrawIDSprite_dtor_002f6ee4(self);
    Allocator *a = MtDTI_allocator(&uDrawIDSprite_DTI);
    a->vt->free(a, p);
}
