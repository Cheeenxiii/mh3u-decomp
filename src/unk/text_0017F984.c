typedef int s32; typedef float f32; typedef unsigned char u8;
typedef struct { f32 x, y; s32 z; } T;
extern __softfp void func_00183dfc(void *, s32, s32, s32, T);
__softfp void func_0017f984(void *self, s32 a, s32 b, s32 c, f32 x, f32 y) { T t; t.x = x; t.y = y; t.z = 1; func_00183dfc(self, a, b, c, t); }
