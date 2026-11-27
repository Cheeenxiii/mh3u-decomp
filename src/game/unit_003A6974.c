#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_003a69a0(void *self);
extern Allocator *func_00105828(void *key);
extern u8 data_00d8c4b0;

void func_003a6974(void *self)
{
    void *p = func_003a69a0(self);
    Allocator *a = func_00105828(&data_00d8c4b0);
    a->vt->free(a, p);
}
