#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_00190940(void *self);
extern Allocator *func_00105828(void *key);
extern u8 data_00cbeef4;

void func_002dbad8(void *self)
{
    void *p = func_00190940(self);
    Allocator *a = func_00105828(&data_00cbeef4);
    a->vt->free(a, p);
}
