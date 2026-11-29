#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uHazeFilter_dtor_0027346c(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uAppHazeFilter_DTI;

void uAppHazeFilter_dtor(void *self)
{
    void *p = uHazeFilter_dtor_0027346c(self);
    Allocator *a = MtDTI_allocator(&uAppHazeFilter_DTI);
    a->vt->free(a, p);
}
