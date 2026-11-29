#include "types.h"

typedef struct T { s32 f0; s32 f4; u8 p[0x18]; } T;
typedef struct Sub { u8 f0; u8 p0[2]; u8 f3; u8 p1[0xd6]; u8 fda; u8 fdb; u8 p2[2]; u8 fde; u8 p3[0xaea-0xdf]; u8 faea; } Sub;
typedef struct W { u8 f0; u8 p[0x13]; f32 f14; } W;
typedef struct S { u8 pad[0x1a48]; Sub *p; u8 p1[0x1f78-0x1a4c]; W w; } S;
extern void *data_00c42554;
extern T data_00c70a10[];
extern void uEm066_setStartPosByArea(S *self);
extern s32 func_00a347bc(void *g, s32 a);
extern void func_0082fe88(S *self, s32 a);
extern void func_0082a878(S *self, s32 a, s32 b, s32 c);
extern void func_00847a6c(S *self, T *t);

static void fin(S *self, T *t)
{
    self->p->fde = 0;
    { W *w = &self->w; w->f14 = (f32)(self->p->f3 == 0x42 ? t[0].f4 : t[1].f4); }
    func_00847a6c(self, t);
}
void uEm066_vf59(S *self)
{
    W *w;
    Sub **pp;
    uEm066_setStartPosByArea(self);
    w = &self->w;
    pp = &self->p;
    w->f0 = 1;
    if (func_00a347bc(data_00c42554, (*pp)->fda) != 3) return;
    switch ((*pp)->fdb) {
    case 2:
        func_0082fe88(self, 2);
        func_0082a878(self, 0x28, 0, 0);
        break;
    case 3:
        if ((*pp)->faea != 2) return;
    case 1:
        func_0082fe88(self, 0);
        func_0082a878(self, 1, 0, 0);
        break;
    default:
        return;
    }
    fin(self, data_00c70a10);
}

s32 func_0080451c(u8 *self) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)((self + 0x1800)) + 0x248));
    if (((*(u8 *)((u8 *)(temp_r0) + 0xDF)) == 0xD) && ((u32) (*(u8 *)((u8 *)(temp_r0) + 0xE0)) <= 5U)) {
        return 1;
    }
    return 0;
}
