#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_001f5778(void *self);
extern Allocator *func_00105828(void *key);
extern u8 data_00d59c40;

void func_004808fc(void *self)
{
    void *p = func_001f5778(self);
    Allocator *a = func_00105828(&data_00d59c40);
    a->vt->free(a, p);
}
