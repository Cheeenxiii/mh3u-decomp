#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uSceneCapture_dtor_0030d2cc(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uAppSceneCapture_DTI;

void uAppSceneCapture_dtor(void *self)
{
    void *p = uSceneCapture_dtor_0030d2cc(self);
    Allocator *a = MtDTI_allocator(&uAppSceneCapture_DTI);
    a->vt->free(a, p);
}
