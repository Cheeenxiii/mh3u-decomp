typedef unsigned char u8; typedef unsigned int u32; typedef float f32;
typedef struct { f32 x, y, z, w; } V3;
typedef struct { u8 pad[0xc]; u32 lo:24; u32 idx:1; u32 hi:7; u8 pad2[0x10]; V3 v[2]; } Self;
void func_0097da80(Self *self, const V3 *s)
{
    V3 *o = &self->v[self->idx];
    o->x = s->x; o->y = s->y; o->z = s->z; o->w = 0.0f;
}
