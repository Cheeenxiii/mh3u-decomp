#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_005b726c(void *self);
extern Allocator *func_00105828(void *key);
extern u8 data_00d94a98;

void func_005b7240(void *self)
{
    void *p = func_005b726c(self);
    Allocator *a = func_00105828(&data_00d94a98);
    a->vt->free(a, p);
}
