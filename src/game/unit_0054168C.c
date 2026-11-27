#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_005416b8(void *self);
extern Allocator *func_00105828(void *key);
extern u8 data_00d8b7d0;

void func_0054168c(void *self)
{
    void *p = func_005416b8(self);
    Allocator *a = func_00105828(&data_00d8b7d0);
    a->vt->free(a, p);
}
