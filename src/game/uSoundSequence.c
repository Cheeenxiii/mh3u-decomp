#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uSoundSequence_dtor_003a69a0(void *self);
extern Allocator *func_00105828(void *key);
extern u8 uSoundSequence_DTI;

void uSoundSequence_dtor(void *self)
{
    void *p = uSoundSequence_dtor_003a69a0(self);
    Allocator *a = func_00105828(&uSoundSequence_DTI);
    a->vt->free(a, p);
}
