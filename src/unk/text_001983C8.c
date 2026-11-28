#include "types.h"
typedef struct A { u8 p[0xf8]; u32 n; } A;
extern void *func_00194c68(A *self, u32 i);
extern void func_00578d98(void *o, s32 v);
void func_001983c8(A *self, u32 i, s32 v)
{
    if (self->n > i)
        func_00578d98(func_00194c68(self, i), v);
}
