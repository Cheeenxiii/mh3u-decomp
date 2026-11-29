#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uIDPanel_dtor_00977530(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uIDPanelScrollBallet_DTI;

void uIDPanelScrollBallet_vf1(void *self)
{
    void *p = uIDPanel_dtor_00977530(self);
    Allocator *a = MtDTI_allocator(&uIDPanelScrollBallet_DTI);
    a->vt->free(a, p);
}
