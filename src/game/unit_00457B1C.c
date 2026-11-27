#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_003c8df0(void *self);
extern Allocator *func_00105828(void *key);
extern u8 data_00d93d78;

void func_00457b1c(void *self)
{
    void *p = func_003c8df0(self);
    Allocator *a = func_00105828(&data_00d93d78);
    a->vt->free(a, p);
}
