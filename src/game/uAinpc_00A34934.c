#include "types.h"

typedef struct V3 { f32 x, y, z; } V3;
typedef struct P { u8 pad[0x698]; V3 v[1]; } P;
typedef struct Obj { u8 pad[0xd5c]; P *p; } Obj;
extern u8 *data_00c42554;

f32 func_00a34934(u8 *self) {
    return (*(f32 *)((u8 *)((*(void **)((u8 *)(self) + 0xD5C))) + 0x50));
}

s32 func_00a34940(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0xd5c)) + 0x2c8;
}

s32 func_00a3494c(Obj *self, s32 i)
{
    f32 z = 0.0f;
    return self->p->v[i].x > z;
}

s32 func_00a34984(u8 *arg0) {
    if ((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xd5c))) + 84)) != (*(u8 *)((u8 *)(data_00c42554) + 0xEE))) {
        return 0;
    }
    return 1;
}

s32 func_00a349ac(u8 *arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x830)) & arg1;
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
