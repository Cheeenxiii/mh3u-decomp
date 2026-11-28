#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *MtFile_dtor_005ab614(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 MtFile_DTI;



void MtFile_dtor(void *self)
{
    void *p = MtFile_dtor_005ab614(self);
    Allocator *a = MtDTI_allocator(&MtFile_DTI);
    a->vt->free(a, p);
}
