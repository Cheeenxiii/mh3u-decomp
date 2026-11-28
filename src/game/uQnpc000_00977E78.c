#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uQuestNpc_dtor_009bdc34(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uQnpc000_DTI;

void uQnpc000_dtor(void *self)
{
    void *p = uQuestNpc_dtor_009bdc34(self);
    Allocator *a = MtDTI_allocator(&uQnpc000_DTI);
    a->vt->free(a, p);
}
