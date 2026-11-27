#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_0062326c(void *self);
extern Allocator *func_00105828(void *key);
extern u8 data_00d60900;

void func_00623240(void *self)
{
    void *p = func_0062326c(self);
    Allocator *a = func_00105828(&data_00d60900);
    a->vt->free(a, p);
}
