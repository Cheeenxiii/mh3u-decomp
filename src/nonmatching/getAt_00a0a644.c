/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
typedef struct Arr { u8 pad[0x10]; u32 n; } Arr;
typedef struct Obj { u8 pad[0x40]; Arr arr; } Obj;
extern void *func_00a029c8(Arr *a, u32 i);
static __inline u32 cnt(Arr *a) { return a->n; }
void *getAt_00a0a644(Obj *self, u32 i)
{
    if (i >= cnt(&self->arr)) return 0;
    return func_00a029c8(&self->arr, i);
}
