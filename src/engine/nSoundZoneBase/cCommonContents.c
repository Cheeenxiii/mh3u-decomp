#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *cZoneContents_dtor_002d9f08(void *self);
extern Allocator *func_00105828(void *key);
extern u8 nSoundZoneBase_cCommonContents_DTI;

void nSoundZoneBase_cCommonContents_vf1(void *self)
{
    void *p = cZoneContents_dtor_002d9f08(self);
    Allocator *a = func_00105828(&nSoundZoneBase_cCommonContents_DTI);
    a->vt->free(a, p);
}
