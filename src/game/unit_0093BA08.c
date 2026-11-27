#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_0093ba34(void *self);
extern Allocator *func_00105828(void *key);
extern u8 data_00cbdc8c;

void func_0093ba08(void *self)
{
    void *p = func_0093ba34(self);
    Allocator *a = func_00105828(&data_00cbdc8c);
    a->vt->free(a, p);
}
