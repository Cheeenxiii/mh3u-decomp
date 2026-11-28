#include "types.h"
typedef struct { f32 x, y; } V2;
extern void func_005864c4(s32 a, s32 b, V2 v);
extern void func_00585ef0(s32 a, s32 b, V2 v);
void func_005aef18(V2 *v, s32 a, s32 b)
{
    if (b == 0) func_00585ef0(a + 1, b, *v);
    else func_005864c4(a + 1, b, *v);
}
