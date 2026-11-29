/* Not matching yet: equivalent code, a few instructions differ. */
typedef float f32;
typedef struct { f32 t, x, y, z; } K;
void sampleKeyframe(K *k, f32 *a, f32 *b, f32 *c, f32 t) {
    f32 n, d;
    for (;;) {
        if (k->t < 0.0f) { *a = k->x; *b = k->y; *c = k->z; return; }
        if (t >= k->t && k[1].t >= t) break;
        k++;
    }
    n = t - k->t; d = k[1].t - k->t;
    *a = k->x + (k[1].x - k->x) * (n / d);
    *b = k->y + (k[1].y - k->y) * (n / d);
    *c = k->z + (k[1].z - k->z) * (n / d);
}
