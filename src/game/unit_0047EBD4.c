#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_00414904(void *self);
extern Allocator *func_00105828(void *key);
extern u8 data_00d93c18;

void func_0047ebd4(void *self)
{
    void *p = func_00414904(self);
    Allocator *a = func_00105828(&data_00d93c18);
    a->vt->free(a, p);
}
