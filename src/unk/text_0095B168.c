#include "types.h"
typedef struct T { f32 d, e, f; s32 z; } T;
extern __softfp void func_0095b198(void *, s32, s32, s32, f32, f32, f32, T);
__softfp void func_0095b168(void *self, s32 a, s32 b, s32 c, f32 x, f32 y, f32 z, f32 d, f32 e, f32 f) {
    T t; t.d = d; t.e = e; t.f = f; t.z = 1;
    func_0095b198(self, a, b, c, x, y, z, t);
}
