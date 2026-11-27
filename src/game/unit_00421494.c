#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_003e5b64(void *self);
extern Allocator *func_00105828(void *key);
extern u8 data_00d89c68;

void func_00421494(void *self)
{
    void *p = func_003e5b64(self);
    Allocator *a = func_00105828(&data_00d89c68);
    a->vt->free(a, p);
}
