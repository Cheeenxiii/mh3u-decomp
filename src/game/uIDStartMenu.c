#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uIDStartMenu_dtor_002c0590(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uIDStartMenu_DTI;

void uIDStartMenu_dtor(void *self)
{
    void *p = uIDStartMenu_dtor_002c0590(self);
    Allocator *a = MtDTI_allocator(&uIDStartMenu_DTI);
    a->vt->free(a, p);
}
