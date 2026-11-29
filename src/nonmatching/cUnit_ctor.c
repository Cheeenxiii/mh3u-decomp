/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct { P(void) vt; u32 a:3; u32 b:5; u32 c:2; u32 d:6; u32 e:10; u32 g:6; s32 f8, fc, f10; f32 f14; u64 f18; s32 f20, f24, f28, f2c; } Obj;
extern P(void) data_00b63810;

void cUnit_ctor(Obj *self)
{
self->a = 1; self->b = 0x1f; self->c = 3; self->d = 0x13; self->e = 0xf; self->vt = &data_00b63810; self->f18 = 0; self->f8 = 0; self->fc = 0; self->f10 = 0; self->f28 = 0; self->f14 = 1.0f; self->f2c = 0;
}
