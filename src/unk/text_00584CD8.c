

typedef float f32;
typedef unsigned short u16;
extern f32 calcAtan2(f32, f32);
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { f32 x, y, z; } V;
u16 func_00584d28(V *v) { return (u16)(s32)(calcAtan2(v->x, v->z) * 65536.0f * 0.15915494f + 0.5f); }

u16 calcAngle_00584cd8(f32 *a, f32 *b)
{
    f32 ax = a[0];
    f32 az = a[2];
    f32 bx = b[0];
    f32 bz = b[2];
    return (u16)(int)(calcAtan2(bx - ax, bz - az) * 65536.0f * 0.15915494f + 0.5f);
}

