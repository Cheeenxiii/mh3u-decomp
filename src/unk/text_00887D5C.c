#include "types.h"

typedef struct S { u8 pad[0x18]; f32 f18; } S;
s32 func_00887d90(S *self, s32 n) { f32 v = self->f18; s32 h = n / 2; return v >= (f32)h; }
typedef struct Obj { u8 pad[0x24]; u8 fa4; } Obj;

u8 func_00887d5c(u8 *arg0) {
    u8 *p;

    p = arg0 + 0x28;
    if (*(u8 *)(arg0 + 0x28) != 0) {
        return 1;
    }
    p = p + 8;
    if (*(u8 *)(p) != 0) {
        return 1;
    }
    p = p + 8;
    if (*(u8 *)(p) != 0) {
        return 1;
    }
    p = p + 8;
    if (*(u8 *)(p) == 0) {
        return 0;
    }
    return 1;
}


void func_00887db8(Obj *self)
{
    self->fa4 = 1;
}
