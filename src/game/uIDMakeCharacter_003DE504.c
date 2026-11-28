#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uIDMakeCharacter_dtor_003de530(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uIDMakeCharacter_DTI;

void uIDMakeCharacter_dtor(void *self)
{
    void *p = uIDMakeCharacter_dtor_003de530(self);
    Allocator *a = MtDTI_allocator(&uIDMakeCharacter_DTI);
    a->vt->free(a, p);
}
