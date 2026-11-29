typedef unsigned short u16; typedef int s32; typedef float f32;
u16 convertFloatToU16(f32 a) {
    f32 lim = 0.0f, k = 65536.0f, inv = 0.0027777778f, h = 0.5f;
    if (a < lim) { f32 c = 360.0f; a = c + a; }
    return (u16)(s32)(a * k * inv + h);
}
