#include "types.h"
#include "ptr.h"
typedef struct Obj { u8 pad[0x2c]; P(void) f2c; } Obj;
extern __softfp void func_00530f60(void *o, s32 a, s32 b, s32 c, f32 x, f32 y);
__softfp void func_005282b4(Obj *self, s32 a, s32 b, s32 c, f32 x, f32 y)
{
    if (self->f2c)
        func_00530f60(self->f2c, a, b, c, x, y);
}
