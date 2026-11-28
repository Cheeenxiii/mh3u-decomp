#include "types.h"

typedef struct E { u8 p[0x130]; } E;
typedef struct A { u8 p[0x270]; struct { f32 y; u8 q[0x12c]; } e[1]; } A;
void func_00902b50(A *self, s32 i, f32 v) { self->e[i].y = v; }
typedef struct V2 { f32 x; f32 y; } V2;
typedef struct D { u8 p0[0x77]; u8 f77; u8 p1[0x638-0x78]; s16 f638; u8 p2[0x678-0x63a]; V2 v; } D;
typedef struct P { u8 p[0xd5c]; D *d; } P;
extern void *data_00beb6d0;
extern s32 func_00a39894(P *self);
extern void func_0089146c(void *g, s32 a);

s32 func_00902b3c(u8 *arg0) {
    if (!((*(s32 *)((u8 *)(arg0) + 0x234)) & 4)) {
        return 1;
    }
    return 0;
}


u8 func_00902b64(u8 *arg0) {
    return (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x77));
}

void func_00902b70(P *self, s32 mode) {
    D **pd = &self->d;
    if (mode == 2 || mode == 3 || self->d->f638 > 0) {
        if (func_00a39894(self)) {
            self->d->f77 = mode;
            { V2 *q = &(*pd)->v; q->x = q->y = 2.0f; }
            if (mode) func_0089146c(data_00beb6d0, 0x12c);
        }
    }
}
