#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *sLtShader_dtor_00990f14(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sLtShader_DTI;

void sLtShader_dtor(void *self)
{
    void *p = sLtShader_dtor_00990f14(self);
    Allocator *a = MtDTI_allocator(&sLtShader_DTI);
    a->vt->free(a, p);
}
