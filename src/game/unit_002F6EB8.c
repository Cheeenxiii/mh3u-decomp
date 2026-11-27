#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_002f6ee4(void *self);
extern Allocator *func_00105828(void *key);
extern u8 data_00d4ef48;

void func_002f6eb8(void *self)
{
    void *p = func_002f6ee4(self);
    Allocator *a = func_00105828(&data_00d4ef48);
    a->vt->free(a, p);
}
