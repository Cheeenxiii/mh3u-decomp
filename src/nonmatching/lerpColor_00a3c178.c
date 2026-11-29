/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
typedef struct { u32 r:8; u32 g:8; u32 b:8; u32 a:8; } Col;
typedef struct { u8 pad[0xc]; u32 lo:24; u32 i0:1; u32 i1:1; u32 hi:6; u8 p2[0xc0]; Col col[2]; } Self;
static __inline void lerp(u8 *out, Col a, Col b, s32 t) {
    out[0] = a.r + (((s32)(b.r - a.r) * t) >> 8);
    out[1] = a.g + (((s32)(b.g - a.g) * t) >> 8);
    out[2] = a.b + (((s32)(b.b - a.b) * t) >> 8);
    out[3] = a.a + (((s32)(b.a - a.a) * t) >> 8);
}
void lerpColor_00a3c178(u8 *out, Self *self, s32 t) { lerp(out, self->col[self->i1], self->col[self->i0], t); }
