#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uGUI_dtor_0054a1f0(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uAppGUI_DTI;

void uAppGUI_vf1(void *self)
{
    void *p = uGUI_dtor_0054a1f0(self);
    Allocator *a = MtDTI_allocator(&uAppGUI_DTI);
    a->vt->free(a, p);
}
