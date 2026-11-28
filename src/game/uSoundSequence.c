#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uSoundSequence_dtor_003a69a0(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uSoundSequence_DTI;

void uSoundSequence_dtor(void *self)
{
    void *p = uSoundSequence_dtor_003a69a0(self);
    Allocator *a = MtDTI_allocator(&uSoundSequence_DTI);
    a->vt->free(a, p);
}
