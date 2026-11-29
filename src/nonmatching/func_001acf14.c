/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct Obj { P(void) vt; u8 pad[0xa8]; s32 ac; s32 b0; s32 b4; s32 b8; s32 bc; P(s32) c0; } Obj;
extern Obj *func_00264fc4(Obj *self);
extern P(void) data_00b4dc90;
static __inline Obj *ctor(Obj *self)
{
    self = func_00264fc4(self);
    { s32 n = 0xb; void *v = &data_00b4dc90; s32 z = 0; s32 *q = &self->b0;
    self->c0 = q;
    *self->c0 = z;
    self->vt = v;
    self->b4 = 0; self->b8 = 0; self->ac = n; self->bc = 0;
    }
    return self;
}
Obj *func_001acf14(Obj *self)
{
    return ctor(self);
}
