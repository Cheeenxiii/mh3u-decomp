#include "types.h"

typedef struct { f32 x, y, z, w; } V4;
typedef struct { u8 pad[0x70]; u32 f70; u8 pad2[0x34]; V4 pos; } Self;
static __inline V4 *set(V4 *o, const V4 *s) { o->x = s->x; o->y = s->y; o->z = s->z; o->w = s->w; return o; }

void func_00292c34(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0x90)) = (s32) ((arg1 & 0xF) | ((*(s32 *)((u8 *)(arg0) + 0x90)) & ~0xF));
}

void setPositionIfChanged(Self *self, V4 *v)
{
if (self->pos.x != v->x || self->pos.y != v->y || self->pos.z != v->z || self->pos.w != v->w) { set(&self->pos, v); self->f70 |= 0x10000; }
}
