#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *nApplet_SoftwareKeyboard_vf0(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 nApplet_SoftwareKeyboard_DTI;



void nApplet_SoftwareKeyboard_vf1(void *self)
{
    void *p = nApplet_SoftwareKeyboard_vf0(self);
    Allocator *a = MtDTI_allocator(&nApplet_SoftwareKeyboard_DTI);
    a->vt->free(a, p);
}
