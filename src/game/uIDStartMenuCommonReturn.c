#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uID_dtor_005375f0(void *self);
extern Allocator *func_00105828(void *key);
extern u8 uIDStartMenuCommonReturn_DTI;

void uIDStartMenuCommonReturn_dtor(void *self)
{
    void *p = uID_dtor_005375f0(self);
    Allocator *a = func_00105828(&uIDStartMenuCommonReturn_DTI);
    a->vt->free(a, p);
}
