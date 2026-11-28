#include "types.h"

typedef struct Obj { u8 pad[0x2c]; void *f3f4; } Obj;
extern void func_00530df0(void *p);
extern void func_00530e04(void *p);
extern void func_00530e18(void *p);

void func_00526a60(Obj *self)
{
    if (self->f3f4)
        func_00530df0(self->f3f4);
}

void func_00526a74(Obj *self)
{
    if (self->f3f4)
        func_00530e04(self->f3f4);
}

void func_00526a88(Obj *self)
{
    if (self->f3f4)
        func_00530e18(self->f3f4);
}

s32 clearIfEqual(u8 *arg0, s32 arg1) {
    if ((*(s32 *)((u8 *)(arg0) + 0x370)) == arg1) {
        (*(s32 *)((u8 *)(arg0) + 0x370)) = 0;
        return 1;
    }
    return 0;
}
