#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_00565094(void *self);
extern Allocator *func_00105828(void *key);
extern u8 data_00d51328;

void func_001ded48(void *self)
{
    void *p = func_00565094(self);
    Allocator *a = func_00105828(&data_00d51328);
    a->vt->free(a, p);
}
