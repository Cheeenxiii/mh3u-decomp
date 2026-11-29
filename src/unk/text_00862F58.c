#include "types.h"

typedef struct { s32 x, y, z; f32 w; } V;
typedef struct { u8 pad[0x68]; V v; } T;
typedef struct { s32 x, y, z; } V3;

void func_00862f58(u8 *arg0, s8 arg1) {
    (*(s8 *)((u8 *)(arg0) + 0x94)) = arg1;
}

void func_00862f60(u8 *arg0, u8 *arg1) {
    (*(s32 *)((u8 *)(arg0) + 0x58)) = (s32) (*(s32 *)((u8 *)(arg1) + 0));
    (*(s32 *)((u8 *)(arg0) + 0x5C)) = (s32) (*(s32 *)((u8 *)(arg1) + 4));
    (*(s32 *)((u8 *)(arg0) + 0x60)) = (s32) (*(s32 *)((u8 *)(arg1) + 8));
    (*(s32 *)((u8 *)(arg0) + 0x64)) = (s32) (*(s32 *)((u8 *)(arg1) + 0xC));
}

void func_00862f84(u8 *arg0, s8 arg1) {
    (*(s8 *)((u8 *)(arg0) + 0x96)) = arg1;
}

void setVector4(T *self, V3 *p)
{
    V *v = &self->v;
    v->x = p->x;
    v->y = p->y;
    v->z = p->z;
    v->w = 0.0f;
}
