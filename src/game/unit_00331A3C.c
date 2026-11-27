#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_00331a68(void *self);
extern Allocator *func_00105828(void *key);
extern u8 data_00d8b890;

void func_00331a3c(void *self)
{
    void *p = func_00331a68(self);
    Allocator *a = func_00105828(&data_00d8b890);
    a->vt->free(a, p);
}
