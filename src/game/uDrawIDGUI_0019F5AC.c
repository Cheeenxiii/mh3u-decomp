#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uDrawID_dtor_0089c85c(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uDrawIDGUI_DTI;

void uDrawIDGUI_vf1(void *self)
{
    void *p = uDrawID_dtor_0089c85c(self);
    Allocator *a = MtDTI_allocator(&uDrawIDGUI_DTI);
    a->vt->free(a, p);
}
