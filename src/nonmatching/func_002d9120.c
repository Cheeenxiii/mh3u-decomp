/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
typedef struct { s32 f0, f4; f32 f8, fc; s32 f10; } P;
typedef struct { u8 pad[0xc]; u32 flags; u8 pad2[0x70]; u8 sub[0x10]; s32 f90, f94, f98; } S;
typedef struct { u8 pad[0xc]; u32 flags; u8 pad2[0x70]; u8 sub[0x10]; f32 f90, f94, f98; } SF;
extern void func_00236790(void *, s32, s32, s32, f32, f32);
void func_002d9120(S *self, s32 on, P *p)
{
    if (on) {
        func_00236790(self->sub, on, p->f4, p->f0, p->f8, p->fc);
        self->f90 = self->f94 = *(s32 *)&p->f8;
        self->f98 = p->f10;
        self->flags |= 0x8000000;
    } else {
        f32 z = 0.0f;
        func_00236790(self->sub, 0, 0, p->f0, z, z);
        self->flags &= ~0x8000000;
        ((SF *)self)->f94 = z;
        ((SF *)self)->f98 = z;
        ((SF *)self)->f90 = z;
    }
}
