typedef float f32;
typedef struct { f32 x, y, z, w; } V3;
void normalizeVector_004248e8(V3 *o, const V3 *a)
{
    f32 l = a->x * a->x; l += a->y * a->y; l += a->z * a->z;
    if (l > 1.1920929e-07f) { o->x = a->x; o->y = a->y; o->z = a->z; o->w = 0.0f; }
}
