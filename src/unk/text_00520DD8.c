#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0x38]; P(void) f3f4; } Obj;
extern void func_00531860(void *p);
s32 func_00531e10(s32, s32, s32, s32);

void func_00520dd8(Obj *self)
{
    if (self->f3f4)
        func_00531860(self->f3f4);
}

void func_00520dec(u8 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = LD(s32, arg0, 0x38);
    if (temp_r0 != 0) {
        func_00531e10(temp_r0, arg1, 0, 1);
    }
}
