#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_002a7bd8(void *self);
extern Allocator *func_00105828(void *key);
extern u8 data_00d8b8b0;

void func_002a7bac(void *self)
{
    void *p = func_002a7bd8(self);
    Allocator *a = func_00105828(&data_00d8b8b0);
    a->vt->free(a, p);
}
