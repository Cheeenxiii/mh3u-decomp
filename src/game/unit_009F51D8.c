#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_0086f2c4(void *self);
extern Allocator *func_00105828(void *key);
extern u8 data_00d59a20;

void func_009f51d8(void *self)
{
    void *p = func_0086f2c4(self);
    Allocator *a = func_00105828(&data_00d59a20);
    a->vt->free(a, p);
}
