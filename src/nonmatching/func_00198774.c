/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateAngle */
#include "types.h"

typedef struct {
    u8 pad0[0xc60];
    u32 flags;
    u8 pad1[0x54];
    u8 unkcb8;
} UnkStruct;

extern u32 func_00198774_inner();

void func_00198774(UnkStruct *self, s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 x;
    u32 flags;
    u32 (*fn)(UnkStruct *, s32);

    x = a1;
    flags = self->flags;
    if (x < 0) {
        flags |= 2;
        self->flags = flags;
        x = -x;
    }
    if (x > 0) {
        x = (s32)((f32)x + 0.5f);
    }
    fn = *(u32 (**)(UnkStruct *, s32))(*(u32 *)self + 0x6c);
    self->unkcb8 = fn(self, x);
}
