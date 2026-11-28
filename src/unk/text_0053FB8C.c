#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *release_0053fbb8(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sCec_InformationThread_DTI;



void func_0053fb8c(void *self)
{
    void *p = release_0053fbb8(self);
    Allocator *a = MtDTI_allocator(&sCec_InformationThread_DTI);
    a->vt->free(a, p);
}
