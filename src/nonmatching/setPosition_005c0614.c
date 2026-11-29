/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned int u32; typedef int s32; typedef unsigned char u8; typedef float f32;
typedef struct { f32 x, y, z, w; } V3;
typedef struct { f32 x, y; } V2;
typedef struct { u8 f0; u8 f1; u8 pad[0x36]; V3 f38; } Sub;
typedef struct { u8 pad[0xd60]; Sub s; V3 fda8; } P;
static void set3(V3 *o, f32 x, f32 y, f32 z) { o->x = x; o->y = y; o->z = z; }
static __inline void cp(V3 *o, const V3 *s) { o->x = s->x; o->y = s->y; o->z = s->z; o->w = 0.0f; }
void setPosition_005c0614(void *self, P *p, V2 *v)
{
    Sub *s = &p->s;
    V3 *d = &p->fda8;
    s->f1 = 0;
    if (v) set3(&s->f38, v->x, v->y, v->x);
    else set3(&s->f38, 10000.0f, 10000.0f, 10000.0f);
    cp(d, &s->f38);
}
