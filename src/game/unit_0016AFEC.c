#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_0016b018(void *self);
extern Allocator *func_00105828(void *key);
extern u8 data_00d94c38;

void func_0016afec(void *self)
{
    void *p = func_0016b018(self);
    Allocator *a = func_00105828(&data_00d94c38);
    a->vt->free(a, p);
}
