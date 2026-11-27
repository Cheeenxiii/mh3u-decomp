#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_003cbfb0(void *self);
extern Allocator *func_00105828(void *key);
extern u8 data_00cb9e90;

void func_003cbf84(void *self)
{
    void *p = func_003cbfb0(self);
    Allocator *a = func_00105828(&data_00cb9e90);
    a->vt->free(a, p);
}
