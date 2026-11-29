#include "types.h"

typedef struct { f32 v; } F;
typedef struct { F x, y, z, w; } V4;
typedef struct { u8 pad[0x98]; V4 f98; } S;
static const F *mn(const F *a, const F *b) { return (b->v < a->v) ? b : a; }

void clampValues(S *self, const V4 *v)
{
    F k;
    k.v = 2.0f;
    self->f98.x = *mn(&v->x, &k);
    self->f98.y = *mn(&v->y, &k);
    self->f98.z = *mn(&v->z, &k);
    self->f98.w = *mn(&v->w, &k);
}

void func_00292fcc(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0x90)) = (s32) ((0xF0 & (arg1 * 0x10)) | ((*(s32 *)((u8 *)(arg0) + 0x90)) & ~0xF0));
}
