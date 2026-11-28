#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *sID_IDBase_dtor_005294ac(void *self);
extern Allocator *func_00105828(void *key);
extern u8 sID_IDGalleryMenu_DTI;

void sID_IDGalleryMenu_dtor(void *self)
{
    void *p = sID_IDBase_dtor_005294ac(self);
    Allocator *a = func_00105828(&sID_IDGalleryMenu_DTI);
    a->vt->free(a, p);
}
