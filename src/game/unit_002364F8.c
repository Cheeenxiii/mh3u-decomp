#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_00236524(void *self);
extern Allocator *func_00105828(void *key);
extern u8 data_00cb9308;

void func_002364f8(void *self)
{
    void *p = func_00236524(self);
    Allocator *a = func_00105828(&data_00cb9308);
    a->vt->free(a, p);
}
