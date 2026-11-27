#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_0058cd44(void *self);
extern Allocator *func_00105828(void *key);
extern u8 data_00d8b3a8;

void func_0058cd18(void *self)
{
    void *p = func_0058cd44(self);
    Allocator *a = func_00105828(&data_00d8b3a8);
    a->vt->free(a, p);
}
