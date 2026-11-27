#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_0015e828(void *self);
extern Allocator *func_00105828(void *key);
extern u8 data_00cba050;

void func_0015e7fc(void *self)
{
    void *p = func_0015e828(self);
    Allocator *a = func_00105828(&data_00cba050);
    a->vt->free(a, p);
}
