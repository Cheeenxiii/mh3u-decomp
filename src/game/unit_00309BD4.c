#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_009a8c88(void *self);
extern Allocator *func_00105828(void *key);
extern u8 data_00d46934;

void func_00309bd4(void *self)
{
    void *p = func_009a8c88(self);
    Allocator *a = func_00105828(&data_00d46934);
    a->vt->free(a, p);
}
