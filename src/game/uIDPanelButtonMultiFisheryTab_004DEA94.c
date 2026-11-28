#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uIDPanelButtonMultiFisheryTab_dtor_004deac0(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uIDPanelButtonMultiFisheryTab_DTI;

void uIDPanelButtonMultiFisheryTab_dtor(void *self)
{
    void *p = uIDPanelButtonMultiFisheryTab_dtor_004deac0(self);
    Allocator *a = MtDTI_allocator(&uIDPanelButtonMultiFisheryTab_DTI);
    a->vt->free(a, p);
}
