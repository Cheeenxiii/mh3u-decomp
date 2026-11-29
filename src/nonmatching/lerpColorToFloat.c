/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { u32 r:8; u32 g:8; u32 b:8; u32 a:8; } Col;
typedef struct { f32 x, y, z, w; } V4;
typedef struct { s32 f0; Col a; Col b; } S;
void lerpColorToFloat(V4 *o, S *s, s32 t) {
    Col a = s->a; Col b = s->b; Col c;
    c.r = a.r + (((s32)(b.r - a.r) * t) >> 8);
    c.g = a.g + (((s32)(b.g - a.g) * t) >> 8);
    c.b = a.b + (((s32)(b.b - a.b) * t) >> 8);
    c.a = a.a + (((s32)(b.a - a.a) * t) >> 8);
    o->x = (f32)c.r; o->y = (f32)c.g; o->z = (f32)c.b; o->w = (f32)c.a;
}
