#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *sGUI_dtor_005416b8(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sGUI_DTI;

void sGUI_dtor(void *self)
{
    void *p = sGUI_dtor_005416b8(self);
    Allocator *a = MtDTI_allocator(&sGUI_DTI);
    a->vt->free(a, p);
}
