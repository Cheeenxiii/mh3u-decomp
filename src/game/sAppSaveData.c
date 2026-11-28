#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *sAppSaveData_dtor_002a27c0(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sAppSaveData_DTI;

void sAppSaveData_dtor(void *self)
{
    void *p = sAppSaveData_dtor_002a27c0(self);
    Allocator *a = MtDTI_allocator(&sAppSaveData_DTI);
    a->vt->free(a, p);
}
