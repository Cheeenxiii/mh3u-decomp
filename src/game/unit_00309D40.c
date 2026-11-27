#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_003e2e8c(void *self);
extern Allocator *func_00105828(void *key);
extern u8 data_00d59dc0;

void func_00309d40(void *self)
{
    void *p = func_003e2e8c(self);
    Allocator *a = func_00105828(&data_00d59dc0);
    a->vt->free(a, p);
}
