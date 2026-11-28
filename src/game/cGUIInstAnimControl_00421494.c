#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *cGUIInstAnimation_dtor_003e5b64(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 cGUIInstAnimControl_DTI;

void cGUIInstAnimControl_dtor(void *self)
{
    void *p = cGUIInstAnimation_dtor_003e5b64(self);
    Allocator *a = MtDTI_allocator(&cGUIInstAnimControl_DTI);
    a->vt->free(a, p);
}
