#include "types.h"
extern f32 calcCollision_001fe098(void *a, void *b, void *c, void *d);
s32 func_00229b04(void *a, void *b)
{
    return calcCollision_001fe098(a, b, 0, 0) < 1.1920929e-07f;
}
