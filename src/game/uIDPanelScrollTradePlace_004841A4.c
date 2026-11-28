#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uIDPanelScrollTradePlace_dtor_004841d0(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uIDPanelScrollTradePlace_DTI;

void uIDPanelScrollTradePlace_dtor(void *self)
{
    void *p = uIDPanelScrollTradePlace_dtor_004841d0(self);
    Allocator *a = MtDTI_allocator(&uIDPanelScrollTradePlace_DTI);
    a->vt->free(a, p);
}
