#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_0097e108(void *self);
extern Allocator *func_00105828(void *key);
extern u8 data_00cb9d50;

void func_002989ac(void *self)
{
    void *p = func_0097e108(self);
    Allocator *a = func_00105828(&data_00cb9d50);
    a->vt->free(a, p);
}
