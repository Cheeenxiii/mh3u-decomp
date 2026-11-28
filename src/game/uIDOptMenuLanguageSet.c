#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uID_dtor_005375f0(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uIDOptMenuLanguageSet_DTI;

void uIDOptMenuLanguageSet_vf1(void *self)
{
    void *p = uID_dtor_005375f0(self);
    Allocator *a = MtDTI_allocator(&uIDOptMenuLanguageSet_DTI);
    a->vt->free(a, p);
}
