#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_003de530(void *self);
extern Allocator *func_00105828(void *key);
extern u8 data_00d47048;

void func_003de504(void *self)
{
    void *p = func_003de530(self);
    Allocator *a = func_00105828(&data_00d47048);
    a->vt->free(a, p);
}
