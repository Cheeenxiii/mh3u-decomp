#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_00622520(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sLtHID_YuvEncodeThread_DTI;



void func_006224f4(void *self)
{
    void *p = func_00622520(self);
    Allocator *a = MtDTI_allocator(&sLtHID_YuvEncodeThread_DTI);
    a->vt->free(a, p);
}
