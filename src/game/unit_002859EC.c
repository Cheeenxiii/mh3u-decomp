#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_00285a18(void *self);
extern Allocator *func_00105828(void *key);
extern u8 data_00d934ec;

void func_002859ec(void *self)
{
    void *p = func_00285a18(self);
    Allocator *a = func_00105828(&data_00d934ec);
    a->vt->free(a, p);
}
