#include "types.h"
typedef struct { f32 x, y; } V2;
extern void func_005864c4(void *a, void *b, f32 x, f32 y);
extern void func_00585ef0(void *a, void *b, f32 x, f32 y);
void func_005aef38(V2 *v, void *a, void *b)
{
    if (b) func_005864c4(a, b, v->x, v->y);
    else func_00585ef0(a, b, v->x, v->y);
}
