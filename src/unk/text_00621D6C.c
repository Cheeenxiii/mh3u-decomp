#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_00621d98(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sLtHID_CameraThread_DTI;



void func_00621d6c(void *self)
{
    void *p = func_00621d98(self);
    Allocator *a = MtDTI_allocator(&sLtHID_CameraThread_DTI);
    a->vt->free(a, p);
}
