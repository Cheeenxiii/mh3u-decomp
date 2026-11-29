#include "types.h"
#include "ptr.h"
typedef struct Obj { u8 pad[0x84]; P(void) f34; } Obj;
extern __softfp void dispatchCommand(void *o, s32 a, s32 b, s32 c, f32 x, f32 y, f32 z);


__softfp void func_00530d5c(Obj *self, s32 a, s32 b, s32 c, f32 x, f32 y, f32 z)
{
    if (self->f34)
        dispatchCommand(self->f34, a, b, c, x, y, z);
}
