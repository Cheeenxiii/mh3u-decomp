#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned int u32; typedef int s32; typedef unsigned char u8; typedef unsigned short u16;
typedef struct { u16 a, b, c; } It;
typedef struct { u8 pad[0x3c8]; s32 cur; It it[3]; u8 pad2[0x3e0 - 0x3cc - 18]; s32 f3e0[3]; } Self;
extern P(void) data_00c406a0;
extern void func_0052612c(void *, s32, s32, s32, s32);
extern void func_00526118(void *, s32, s32, s32);
extern void func_00526104(void *, s32, s32);
extern void func_00520dd8(void *);
void uIDDLContents_setDLCItem(Self *self, s32 a, s32 b, s32 c)
{
    if ((u32)(self->cur + 1) >= 4) return;
    if (self->cur == -1) self->cur = 0;
    self->it[self->cur].a = a;
    self->it[self->cur].b = b;
    self->it[self->cur].c = c;
    if (c != 0xffff) {
        func_0052612c(data_00c406a0, -1, a, b, b);
    } else if (b != 0xffff) {
        func_00526118(data_00c406a0, -1, a, b);
    } else {
        void *g = data_00c406a0;
        if (a != 0xffff) func_00526104(g, -1, a);
        else func_00520dd8(g);
    }
    self->f3e0[self->cur] = -1;
}
