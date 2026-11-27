#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_0054a1f0(void *self);
extern Allocator *func_00105828(void *key);
extern u8 data_00d8be70;

void func_002f8ac0(void *self)
{
    void *p = func_0054a1f0(self);
    Allocator *a = func_00105828(&data_00d8be70);
    a->vt->free(a, p);
}
