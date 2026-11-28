#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uIDPanelScrollTradePlace_dtor_004841d0(void *self);
extern Allocator *func_00105828(void *key);
extern u8 uIDPanelScrollTradePlace_DTI;

void uIDPanelScrollTradePlace_dtor(void *self)
{
    void *p = uIDPanelScrollTradePlace_dtor_004841d0(self);
    Allocator *a = func_00105828(&uIDPanelScrollTradePlace_DTI);
    a->vt->free(a, p);
}
