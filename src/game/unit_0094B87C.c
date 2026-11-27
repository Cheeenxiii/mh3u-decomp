#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_0094b8a8(void *self);
extern Allocator *func_00105828(void *key);
extern u8 data_00d8a98c;

void func_0094b87c(void *self)
{
    void *p = func_0094b8a8(self);
    Allocator *a = func_00105828(&data_00d8a98c);
    a->vt->free(a, p);
}
