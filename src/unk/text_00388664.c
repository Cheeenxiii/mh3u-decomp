#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0x2ac]; P(void) f3f4; } Obj;
extern void func_00324680(void *p);
s32 cGUIInst_playSequence(s32, s32, s32);
s32 func_00af2124(u8 *, s32);

void func_00388664(Obj *self)
{
    if (self->f3f4)
        func_00324680(self->f3f4);
}

void func_00388678(u8 *arg0, s32 arg1) {
    s32 temp_r0;

    if (LD(s32, arg0, 0x17C) == 0xD) {
        temp_r0 = func_00af2124(arg0, 0xA);
        LD(s32, arg0, 0x2A8) = temp_r0;
        if (temp_r0 != 0) {
            cGUIInst_playSequence(temp_r0, arg1, 0);
        }
    }
}

typedef s32 VFn4F(void **);
void func_003886bc(void **arg0) {
    VCALL(arg0, 0x4F, VFn4F)(arg0);
}
