#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0x8]; s32 f30; } Obj;
extern void setPosition_00270700(u32 a, u32 *b);

void func_002606b8(Obj *self)
{
    self->f30 = 1;
}

void func_002606c4(u8 *self) {

}

void func_002606c8(u8 *self) {

}

s32 func_002606cc(u8 *self) {
    return (LD(s32, self, 0x54));
}

typedef s32 VFn19(u8 *);
void uConstraint_vf29(u8 *arg0, s32 arg1) {
    if (LD(s32, arg0, 0x54) != 0) {
        VCALL(arg0, 0x19, VFn19)(arg0);
    }
    LD(s32, arg0, 0x54) = arg1;
}
