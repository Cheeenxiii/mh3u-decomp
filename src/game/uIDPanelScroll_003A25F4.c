#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uIDPanel_dtor_00977530(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uIDPanelScroll_DTI;

void uIDPanelScroll_dtor(void *self)
{
    void *p = uIDPanel_dtor_00977530(self);
    Allocator *a = MtDTI_allocator(&uIDPanelScroll_DTI);
    a->vt->free(a, p);
}
