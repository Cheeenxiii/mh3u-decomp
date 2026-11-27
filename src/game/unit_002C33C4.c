#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_00197e80(void *self);
extern Allocator *func_00105828(void *key);
extern u8 data_00d59f20;

void func_002c33c4(void *self)
{
    void *p = func_00197e80(self);
    Allocator *a = func_00105828(&data_00d59f20);
    a->vt->free(a, p);
}
