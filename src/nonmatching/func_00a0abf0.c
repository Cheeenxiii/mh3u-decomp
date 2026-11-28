/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00a0abf0(f32 *p)
{
    f32 x = p[0];
    f32 y = p[1];
    f32 a;
    f32 b;
    f32 c;

    a = x * 0.5f;
    b = y * 0.5f;
    c = a;
    a = x * a;
    x = x * x;
    b = b - y * 1.0f;
    c = c - y * 0.5f;
    b = c + 1.0f;
    a = a + x * b;
    x = a;
    x = x + x * b;
    p[0] = x;
}
