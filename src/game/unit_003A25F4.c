#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_00977530(void *self);
extern Allocator *func_00105828(void *key);
extern u8 data_00d53978;

void func_003a25f4(void *self)
{
    void *p = func_00977530(self);
    Allocator *a = func_00105828(&data_00d53978);
    a->vt->free(a, p);
}
