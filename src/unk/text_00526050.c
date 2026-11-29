#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0x3c]; P(void) f3f4; } Obj;
extern void func_0052d6b8(void *p);
s32 func_0051b87c(s32, s32);

void func_00526050(Obj *self)
{
    if (self->f3f4)
        func_0052d6b8(self->f3f4);
}

void getItem_00526064(u8 *arg0, u32 arg1, s32 arg2) {
    s32 temp_r0;

    if (*(u32 *)(arg0 + 0x3D8) > arg1) {
        temp_r0 = *(s32 *)(*(s32 *)(arg0 + 0x3E4) + (arg1 * 4));
        if (temp_r0 != 0) {
            func_0051b87c(temp_r0, arg2);
        }
    }
}
