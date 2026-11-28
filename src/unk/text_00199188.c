#include "types.h"

typedef struct A { u8 p[0xf8]; u32 n; } A;
extern void *func_00194c68(A *self, u32 i);
extern void func_00578f64(void *o, s32 v);
s32 findItem(s32, s32, s32);
s32 func_00578d98(s32, s32);

void func_00199188(A *self, u32 i, s32 v)
{
    if (self->n > i)
        func_00578f64(func_00194c68(self, i), v);
}

void func_001991b0(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = findItem(arg0, arg1, 0);
    if (temp_r0 != 0) {
        func_00578d98(temp_r0, arg2);
    }
}
