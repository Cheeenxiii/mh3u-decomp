#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_00990f14(void *self);
extern Allocator *func_00105828(void *key);
extern u8 data_00d8b8f0;

void func_00990ee8(void *self)
{
    void *p = func_00990f14(self);
    Allocator *a = func_00105828(&data_00d8b8f0);
    a->vt->free(a, p);
}
