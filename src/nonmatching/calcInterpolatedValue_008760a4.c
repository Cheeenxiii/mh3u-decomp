/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { f32 t; f32 a; f32 b; } Key;
typedef struct { u32 n:8; u32 pad:19; u32 mode:3; u32 loop:1; u32 hi:1; Key k[1]; } Tbl;
typedef struct { s32 f0; s32 idx; s32 f8; s32 done; s32 f10; f32 r; s32 f18; } Out;

extern f32 func_00877b58(s32 n, Key *k, s32 loop, s32 idx, f32 t, f32 r);
extern f32 sampleBilinear_008771ac(s32 n, Key *k, s32 loop, s32 idx, f32 t, f32 r);
static __inline f32 lin(s32 n, Key *k, s32 loop, s32 idx, f32 t, f32 r)
{
    s32 nx = idx + 1;
    f32 a, b;
    if (loop) {
        if (nx == n - 1) nx = 0;
    }
    a = k[idx].a + k[idx].b * t;
    b = k[nx].a + k[nx].b * t;
    return a * (1.0f - r) + b * r;
}
typedef unsigned long long LP;
extern void calcTableInterpolation(Out *o, s32 n, Key *k, s32 size, LP lp, f32 t);

f32 calcInterpolatedValue_008760a4(Tbl *self, s32 p, f32 t)
{
    Out o;
    Key *k = self->k;
    { LP lp = (LP)(u32)self->loop | ((LP)(u32)p << 32); calcTableInterpolation(&o, self->n, k, 0xc, lp, t); }
    if (o.done == 0) {
        switch (self->mode) {
        case 0:
            return lin(self->n, k, self->loop, o.idx, t, o.r);
        case 1:
            return func_00877b58(self->n, k, self->loop, o.idx, t, o.r);
        case 2:
            return sampleBilinear_008771ac(self->n, k, self->loop, o.idx, t, o.r);
        case 3:
            break;
        default:
            return 0.0f;
        }
    }
    return k[o.idx].a + k[o.idx].b * t;
}
