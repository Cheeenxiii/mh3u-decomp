/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned u32; typedef unsigned char u8;
typedef struct V4 { float x, y, z, w; } V4;
void lerpVector(V4 *out, u8 *a, float t) {
    float *p, *q;
    float s;
    out->w = 0.0f;
    p = (float *)(a + ((*(u32 *)(a + 0xc) >> 21) & 0x10) + 0x60);
    q = (float *)(a + ((*(u32 *)(a + 0xc) >> 20) & 0x10) + 0x60);
    s = 1.0f - t;
    out->x = p[0] * s + q[0] * t;
    out->y = p[1] * s + q[1] * t;
    out->z = p[2] * s + q[2] * t;
}
