#include "types.h"
#include "ptr.h"
typedef struct Sub { u8 p[0xe]; s16 fe; } Sub;
typedef struct F8 { u8 p[0xc]; P(void) fc; } F8;
typedef struct A { u8 p[0xf8]; P(F8) ff8; u8 p2[0x2ac]; s32 f3a8; s16 f3ac; } A;
extern P(u8) data_00c406a0;
extern f32 data_00c9f280;
extern void func_0027569c(A *self, s32 v);
extern void func_00292e68(void *o, f32 v);
void uIDCommonBG_vf59(A *self)
{
    Sub *s = (Sub *)(data_00c406a0 + 0x378);
    if (s) {
        if (s->fe != self->f3ac) func_0027569c(self, (u8)s->fe);
        if (self->f3a8 && self->ff8 && self->ff8->fc)
            func_00292e68(self->ff8->fc, data_00c9f280);
    }
}
