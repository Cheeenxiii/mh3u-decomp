#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_001485ac(void *self);
extern Allocator *func_00105828(void *key);
extern u8 data_00d94158;

void func_00148580(void *self)
{
    void *p = func_001485ac(self);
    Allocator *a = func_00105828(&data_00d94158);
    a->vt->free(a, p);
}
