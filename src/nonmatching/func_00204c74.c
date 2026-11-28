/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_00204cac(void *p1, void *p2, void *p3);

void func_00204c74(void)
{
    f32 a;
    f32 b;

    a = 1.0f;
    b = 1.0f;
    func_00204cac(&b, &a, &a);
}
