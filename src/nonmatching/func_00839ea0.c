/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void addForce(f32 x);
extern void isGaugeFull(f32 a);

void func_00839ea0(f32 a, f32 b)
{
    addForce(b);
    isGaugeFull(a);
}
