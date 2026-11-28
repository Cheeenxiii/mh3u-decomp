/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
extern __softfp void func_00183dfc(void *a, void *b, void *c, void *d, f32 x, f32 y, s32 f);
__softfp void func_0017f984(void *a, void *b, void *c, void *d, f32 x, f32 y)
{
    func_00183dfc(a, b, c, d, x, y, 1);
}
