/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct { s32 w0, w4, w8, wc; u8 pad[0x14]; f32 f24, f28; u8 pad2[0x24]; s32 w50, w54, w58, w5c; } S;
typedef struct { u8 pad[0xa0]; P(S) a0; u8 pad2[0x34]; P(s32) d8; } T;
extern void func_002647ec(T *, s32, s32);
extern u8 data_00b09e6c[];
static __inline void pre(T *self)
{
    *self->d8 = data_00b09e6c[2];
    self->a0->w8 = 2;
    self->a0->w50 = 0;
    self->a0->w54 = 0;
    self->a0->w58 = 0;
    self->a0->f28 = 0.0f;
    self->a0->f24 = 0.0f;
    func_002647ec(self, 1, 0);
}
void func_001a0e6c(T *self, s32 a)
{
    pre(self);
    self->a0->wc = 0;
    self->a0->w5c = a;
}
