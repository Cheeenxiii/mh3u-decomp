#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *func_004deac0(void *self);
extern Allocator *func_00105828(void *key);
extern u8 data_00d53420;

void func_004dea94(void *self)
{
    void *p = func_004deac0(self);
    Allocator *a = func_00105828(&data_00d53420);
    a->vt->free(a, p);
}
