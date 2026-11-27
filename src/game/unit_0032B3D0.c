#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_002d9f08(void *self);
extern Allocator *func_00105828(void *key);
extern u8 data_00cba170;

void func_0032b3d0(void *self)
{
    void *p = func_002d9f08(self);
    Allocator *a = func_00105828(&data_00cba170);
    a->vt->free(a, p);
}
