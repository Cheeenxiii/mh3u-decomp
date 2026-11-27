#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_003f03ac(void *self);
extern Allocator *func_00105828(void *key);
extern u8 data_00d46cc8;

void func_003f0380(void *self)
{
    void *p = func_003f03ac(self);
    Allocator *a = func_00105828(&data_00d46cc8);
    a->vt->free(a, p);
}
