/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned u32; typedef float f32; typedef unsigned long long u64;
typedef struct T {
    struct { u32 a, b, c; } v;
    u32 a3, a4;
    union { u32 w; struct { u32 lo : 16; u32 b : 8; u32 c : 8; } f; } p;
    u64 q;
    u32 a8, a9, a10;
    f32 z0;
    u32 a12, a13, a14;
    f32 z1;
} T;
T *copyFrom_0058447c(T *d, const T *s)
{
    d->v = s->v;
    d->a3 = s->a3;
    d->a4 = s->a4;
    d->p.f.lo = s->p.f.lo;
    d->p.f.b = s->p.f.b;
    d->p.f.c = s->p.f.c;
    d->q = s->q;
    d->a8 = s->a8; d->a9 = s->a9; d->a10 = s->a10;
    d->z0 = 0.0f;
    d->a12 = s->a12; d->a13 = s->a13; d->a14 = s->a14;
    d->z1 = 0.0f;
    return d;
}
