#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_00858fe8(void *self);
extern Allocator *func_00105828(void *key);
extern u8 data_00d520ec;

void func_0075b78c(void *self)
{
    void *p = func_00858fe8(self);
    Allocator *a = func_00105828(&data_00d520ec);
    a->vt->free(a, p);
}
