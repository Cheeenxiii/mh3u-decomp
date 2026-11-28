#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *sAppSaveData_dtor_002a27c0(void *self);
extern Allocator *func_00105828(void *key);
extern u8 sAppSaveData_DTI;

void sAppSaveData_dtor(void *self)
{
    void *p = sAppSaveData_dtor_002a27c0(self);
    Allocator *a = func_00105828(&sAppSaveData_DTI);
    a->vt->free(a, p);
}
