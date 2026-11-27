#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_0058a5f4(void *self);
extern Allocator *func_00105828(void *key);
extern u8 data_00d8ad4c;

void func_0058a5c8(void *self)
{
    void *p = func_0058a5f4(self);
    Allocator *a = func_00105828(&data_00d8ad4c);
    a->vt->free(a, p);
}
