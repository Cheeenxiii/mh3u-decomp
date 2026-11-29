#include "types.h"
typedef struct { f32 x; s32 z; f32 y; } T;
extern __softfp void func_0057bfa8(void *, s32, s32, s32, T);
__softfp void func_0057bd08(void *self, s32 a, s32 b, s32 c, f32 x, f32 y)
{
    T t;
    t.x = x; t.z = 3; t.y = y;
    func_0057bfa8(self, a, b, c, t);
}
