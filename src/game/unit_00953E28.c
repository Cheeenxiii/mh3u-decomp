#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_005a1b0c(void *self);
extern Allocator *func_00105828(void *key);
extern u8 data_00cbf060;

void func_00953e28(void *self)
{
    void *p = func_005a1b0c(self);
    Allocator *a = func_00105828(&data_00cbf060);
    a->vt->free(a, p);
}
