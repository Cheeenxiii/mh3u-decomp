

typedef unsigned int u32; typedef int s32;
typedef float f32; typedef int s32;
typedef struct { f32 x, y, z, w; } V4;
typedef struct { s32 f0; f32 bx, sx, by, sy, bz, sz; } A;
void func_00876464(V4 *o, A *a, V4 *b) { V4 t; f32 w = 0.0f; t.x = a->bx + a->sx * b->x; t.y = a->by + a->sy * b->y; t.z = a->bz + a->sz * b->z; t.w = w; *o = t; }

s32 calcLerp_008763a4(s32 type, s32 a, s32 b, s32 v)
{
    if (v == 0 || type == 0) return 0;
    switch (type) {
    case 1:
        if (v < b) return (v << 8) / b;
        break;
    case 2:
        if (v == b) return 0;
        if (v < a) return (v << 8) / a;
        if (v > a) return ((b - v) << 8) / (b - a);
        break;
    case 3:
        if (v <= a) return 0;
        return ((v - a) << 8) / (b - a);
    case 4:
        if (v < a) return (v << 8) / a;
        break;
    }
    return 0x100;
}

