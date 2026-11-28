#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *cArea_dtor_0055b004(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 aViewer_DTI;

void aViewer_dtor(void *self)
{
    void *p = cArea_dtor_0055b004(self);
    Allocator *a = MtDTI_allocator(&aViewer_DTI);
    a->vt->free(a, p);
}
