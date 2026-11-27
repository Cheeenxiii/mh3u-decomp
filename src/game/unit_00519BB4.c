#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_00414904(void *self);
extern Allocator *func_00105828(void *key);
extern u8 data_00d93af8;

void func_00519bb4(void *self)
{
    void *p = func_00414904(self);
    Allocator *a = func_00105828(&data_00d93af8);
    a->vt->free(a, p);
}
