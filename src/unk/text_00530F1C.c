#include "types.h"
#include "ptr.h"
typedef struct Obj { u8 pad[0x90]; P(void) f2c; } Obj;
extern __softfp void uIDCommonPauch_drawPouchSlots(void *o, s32 a, s32 b, s32 c, f32 x, f32 y);


__softfp void func_00530f1c(Obj *self, s32 a, s32 b, s32 c, f32 x, f32 y)
{
    if (self->f2c)
        uIDCommonPauch_drawPouchSlots(self->f2c, a, b, c, x, y);
}
