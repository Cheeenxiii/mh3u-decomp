typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { f32 d, e; s32 z, w; } T;
extern __softfp void func_0095b198(void *, s32, s32, s32, f32, f32, f32, T);
__softfp void func_0095a434(void *self, s32 a, s32 b, s32 c, f32 x, f32 y, f32 z, f32 d, f32 e)
{
    T t;
    t.d = d;
    t.e = e;
    t.z = 0;
    t.w = 0;
    func_0095b198(self, a, b, c, x, y, z, t);
}
