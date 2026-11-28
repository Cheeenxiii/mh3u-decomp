#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uCharacter_dtor_0019b6fc(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uGameEffectModel_DTI;

void uGameEffectModel_dtor(void *self)
{
    void *p = uCharacter_dtor_0019b6fc(self);
    Allocator *a = MtDTI_allocator(&uGameEffectModel_DTI);
    a->vt->free(a, p);
}
