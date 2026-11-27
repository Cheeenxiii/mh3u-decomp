#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_00579e04(void *self);
extern Allocator *func_00105828(void *key);
extern u8 data_00d8a638;

void func_00572a74(void *self)
{
    void *p = func_00579e04(self);
    Allocator *a = func_00105828(&data_00d8a638);
    a->vt->free(a, p);
}
