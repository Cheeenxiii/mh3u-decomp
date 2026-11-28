#include "types.h"
typedef struct Obj { u8 pad[0x34]; void *f34; } Obj;
extern __softfp void setEntry_00534418(void *o, s32 a, s32 b, s32 c, f32 x, f32 y, f32 z);
__softfp void func_00523c14(Obj *self, s32 a, s32 b, s32 c, f32 x, f32 y, f32 z)
{
    if (self->f34)
        setEntry_00534418(self->f34, a, b, c, x, y, z);
}
