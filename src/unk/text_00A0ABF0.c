typedef float f32; typedef struct { f32 x, y; } V2;
f32 calcCubicBezier(const V2 *p, f32 t) {
    f32 t2 = t * t; f32 t3 = t2 * t;
    f32 c1 = p->x * 3.0f; f32 c2 = p->y * 3.0f - p->x * 6.0f; f32 c3 = c1 - p->y * 3.0f + 1.0f;
    return t * c1 + t3 * c3 + t2 * c2;
}
