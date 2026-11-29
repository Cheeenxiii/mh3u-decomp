#include "types.h"
#include "ptr.h"
typedef struct Obj { u8 pad[0x2c]; P(void) f34; } Obj;
extern __softfp void func_00530d5c(void *o, s32 a, s32 b, s32 c, f32 x, f32 y, f32 z);


__softfp void func_0052663c(Obj *self, s32 a, s32 b, s32 c, f32 x, f32 y, f32 z)
{
    if (self->f34)
        func_00530d5c(self->f34, a, b, c, x, y, z);
}
