#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_002b55a4(void *self);
extern Allocator *func_00105828(void *key);
extern u8 data_00d468d4;

void func_002b5578(void *self)
{
    void *p = func_002b55a4(self);
    Allocator *a = func_00105828(&data_00d468d4);
    a->vt->free(a, p);
}
