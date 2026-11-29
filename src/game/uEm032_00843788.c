typedef unsigned int u32; typedef int s32; typedef unsigned char u8; typedef float f32;
typedef struct { u8 pad[0x274]; f32 f274; } Self;
f32 func_00843788(Self *self, f32 a, f32 b)
{
    f32 d; f32 t; f32 hi = b; f32 lo = a;
    if (lo > hi) { t = lo; lo = hi; hi = t; }
    d = hi - lo;
    if (d < 1.1920929e-07f) return 0.0f;
    t = self->f274;
    if (t <= lo) return 0.0f;
    if (t >= hi) return 1.0f;
    return (t - a) / d;
}
