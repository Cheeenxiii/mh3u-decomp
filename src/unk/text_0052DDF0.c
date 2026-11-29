#include "types.h"

s32 func_00974d04(s32, s32);
typedef struct Obj { u8 pad[0x9c]; void *f34; } Obj;
extern void func_0037ed84(void *o, s32 a, s32 b, s32 c, s32 d);
typedef struct Unit Unit;
typedef struct UnitVtbl { void *slot[16]; void (*kill)(Unit *self); } UnitVtbl;
struct Unit { UnitVtbl *vt; union { struct { u32 state : 3; u32 rest : 29; } b; u32 flags; } u; };
typedef struct Self { u8 pad[0x120]; Unit *a; Unit *b; } Self;
static __inline int alive(Unit *u) { return u->u.b.state == 2 || u->u.b.state == 1; }

void releaseAll_0052ddf0(u8 *arg0) {
    s32 temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x98));
    if (temp_r0 != 0) {
        func_00974d04(temp_r0, 0);
    }
    temp_r0_2 = (*(void ***)((u8 *)(arg0) + 0x9C));
    if (temp_r0_2 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0_2) + 0xD8))(temp_r0_2);
    }
    temp_r0_3 = (*(void ***)((u8 *)(arg0) + 0x7C));
    if (temp_r0_3 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0_3) + 0xD8))(temp_r0_3);
    }
    temp_r0_4 = (*(void ***)((u8 *)(arg0) + 0x58));
    if (temp_r0_4 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0_4) + 0xD8))(temp_r0_4);
    }
}

void func_0052de58(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x114)) == 0) {
        (*(s32 *)((u8 *)(arg0) + 0x114)) = (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x28))(arg0, 0x4D, 0);
    }
}

void func_0052de8c(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0xDC)) == 0) {
        (*(s32 *)((u8 *)(arg0) + 0xDC)) = (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x28))(arg0, 0x23, 0);
    }
}

void func_0052dec0(Obj *self, s32 a, s32 b, s32 c, s32 d)
{
    if (self->f34)
        func_0037ed84(self->f34, a, b, c, d);
}

void func_0052dedc(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0xEC)) == 0) {
        (*(s32 *)((u8 *)(arg0) + 0xEC)) = (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x28))(arg0, 0x42, 0);
    }
}

void func_0052df10(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0xF0)) == 0) {
        (*(s32 *)((u8 *)(arg0) + 0xF0)) = (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x28))(arg0, 0x43, 0);
    }
}

static __inline void killChild(Unit **s, Unit *c)
{
    if (alive(c)) {
        c->vt->kill(c);
        *s = 0;
    }
}
static __inline void rel(Unit **s)
{
    if (*s) {
        if (!alive(*s)) *s = 0;
        else killChild(s, *s);
    }
}
void releaseObjects_0052df44(Self *self)
{
    rel(&self->b);
    rel(&self->a);
}
