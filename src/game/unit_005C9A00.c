#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_005c9a2c(void *self);
extern Allocator *func_00105828(void *key);
extern u8 data_00d8b7f0;

void func_005c9a00(void *self)
{
    void *p = func_005c9a2c(self);
    Allocator *a = func_00105828(&data_00d8b7f0);
    a->vt->free(a, p);
}
