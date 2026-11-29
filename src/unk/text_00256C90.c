#include "types.h"

extern s32 data_00d694e8;
typedef unsigned char u8;
typedef struct { u8 p0[0xa4]; u8 fa4; } T;
typedef struct { u8 p0[0xca]; u8 fca; u8 p4[0x498-0xcb]; T t; u8 p6[0x66e-0x498-0xa5]; u8 f66e; u8 p2[0x690-0x66f]; u8 f690; u8 p3[0x6b8-0x691]; u8 f6b8; u8 p5[0x6e0-0x6b9]; u8 f6e0; } Sub;
typedef struct { u8 pad[0x1d8]; Sub s; } Cam;
typedef struct { u8 pad[0x14]; Cam *cam; } S;
extern void uGameCamera_resetCameraState_00269f40(void *);
extern void uGameCamera_initCamera(void *);
static __inline void a(Sub *b) { b->f6e0 = 0; b->f6b8 = 0; b->f690 = 0; }
static __inline void w(T *t) { t->fa4 = 1; }

f32 func_00256c90(u8 *arg0) {
    return (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x14))) + 0x3C));
}

s32 *func_00256c9c(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x14));
    if (temp_r0 == 0) {
        return &data_00d694e8;
    }
    return (s32 *) (temp_r0 + 0x40);
}

u16 func_00256cb4(u8 *arg0) {
    s32 temp_r0_2;
    u8 *temp_r0;

    temp_r0_2 = (*(s32 *)((u8 *)(arg0) + 0x14));
    if (temp_r0_2 != 0) {
        temp_r0 = (u8 *) (temp_r0_2 + 0x1D8);
        if (temp_r0 != NULL) {
            return (u16) (*(s32 *)((u8 *)(temp_r0) + 0x700));
        }
    }
    return 0U;
}

s32 func_00256cd0(u8 *arg0) {
    s32 temp_r0;
    s32 var_r0;
    u8 *temp_r0_2;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x14));
    if (temp_r0 != 0) {
        temp_r0_2 = (u8 *) (temp_r0 + 0x1D8);
        if (temp_r0_2 != NULL) {
            var_r0 = (*(u8 *)((u8 *)(temp_r0_2) + 0x3B1)) & 2;
            if (var_r0 != 0) {
                var_r0 = 1;
            }
            return var_r0;
        }
    }
    return 0;
}

void func_00256cf4(S *self)
{
    Cam *c = self->cam;
    Sub *q = c ? &c->s : 0;
    if (c) {
        T *t = &q->t;
        a(q);
        uGameCamera_resetCameraState_00269f40(c);
        uGameCamera_initCamera(c);
        q->f66e = 0xff;
        q->fca = 1;
        w(t);
    }
}
