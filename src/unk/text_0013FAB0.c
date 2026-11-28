#include "types.h"
typedef struct { s32 a; s32 b; f32 c; volatile f32 d; s32 e; } P;
typedef struct { u8 pad[0xc]; u32 flags; u8 pad2[0x50]; u8 sub[0x1c]; f32 f7c; u8 pad3[0xc]; f32 f8c; u8 pad4[0x10]; s32 fa0; } T;
extern void func_00236790(void *, s32 unused, s32 b, s32 a, f32 c, f32 d);

void setPosition(T *self, s32 unused, P *p)
{
    f32 c;
func_00236790(self->sub, unused, p->b, p->a, p->c, (f32)p->d); c = p->c;
    self->f8c = c;
    self->f7c = c;
    self->fa0 = p->e;
    self->flags |= 0x8000000;
}
