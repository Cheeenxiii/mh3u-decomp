#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_0029e518(void *self);
extern Allocator *func_00105828(void *key);
extern u8 data_00cb9f70;

void func_0029e4ec(void *self)
{
    void *p = func_0029e518(self);
    Allocator *a = func_00105828(&data_00cb9f70);
    a->vt->free(a, p);
}
