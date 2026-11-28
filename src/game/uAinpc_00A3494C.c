#include "types.h"
typedef struct V3 { f32 x, y, z; } V3;
typedef struct P { u8 pad[0x698]; V3 v[1]; } P;
typedef struct Obj { u8 pad[0xd5c]; P *p; } Obj;
s32 func_00a3494c(Obj *self, s32 i)
{
    f32 z = 0.0f;
    return self->p->v[i].x > z;
}
