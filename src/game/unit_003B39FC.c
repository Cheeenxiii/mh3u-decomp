#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_003b3a28(void *self);
extern Allocator *func_00105828(void *key);
extern u8 data_00d9980c;

void func_003b39fc(void *self)
{
    void *p = func_003b3a28(self);
    Allocator *a = func_00105828(&data_00d9980c);
    a->vt->free(a, p);
}
