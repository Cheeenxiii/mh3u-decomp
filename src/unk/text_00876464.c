typedef float f32; typedef int s32;
typedef struct { f32 x, y, z, w; } V4;
typedef struct { s32 f0; f32 bx, sx, by, sy, bz, sz; } A;
void func_00876464(V4 *o, A *a, V4 *b) { V4 t; f32 w = 0.0f; t.x = a->bx + a->sx * b->x; t.y = a->by + a->sy * b->y; t.z = a->bz + a->sz * b->z; t.w = w; *o = t; }
