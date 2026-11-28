#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *sGalleryMenu_dtor_002a3a80(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sGalleryMenu_DTI;

void sGalleryMenu_dtor(void *self)
{
    void *p = sGalleryMenu_dtor_002a3a80(self);
    Allocator *a = MtDTI_allocator(&sGalleryMenu_DTI);
    a->vt->free(a, p);
}
