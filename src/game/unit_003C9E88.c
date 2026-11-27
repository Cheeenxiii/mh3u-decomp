#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_0044d944(void *self);
extern Allocator *func_00105828(void *key);
extern u8 data_00d948b8;

void func_003c9e88(void *self)
{
    void *p = func_0044d944(self);
    Allocator *a = func_00105828(&data_00d948b8);
    a->vt->free(a, p);
}
