#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *sToolBase_dtor_009974c4(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sTool_DTI;

void sTool_dtor(void *self)
{
    void *p = sToolBase_dtor_009974c4(self);
    Allocator *a = MtDTI_allocator(&sTool_DTI);
    a->vt->free(a, p);
}
