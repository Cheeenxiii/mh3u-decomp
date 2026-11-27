#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_0093ab3c(void *self);
extern Allocator *func_00105828(void *key);
extern u8 data_00d94058;

void func_0032b2b0(void *self)
{
    void *p = func_0093ab3c(self);
    Allocator *a = func_00105828(&data_00d94058);
    a->vt->free(a, p);
}
