/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_00a2ad84_helper(s64 a, s32 b);

void func_00a2ad84(s32 *p)
{
    s32 hi;
    s32 lo;
    s32 a;
    s32 b;
    s32 c;

    hi = p[1];
    lo = p[0];
    lo = lo + 1;
    hi = hi + (lo == 0);
    func_00a2ad84_helper(((s64)hi << 32) | (u32)lo, 0);

    a = *(s32 *)0x0;
    b = (s32)(((s64)a * 0x66666667LL) >> 0x22);
    c = b - (b >> 31);
    a = c;
    b = (s32)(((s64)a * 0x51EB851FLL) >> 0x25);
    c = b - (b >> 31);
    c = c - c * 4;
    a = a + c * 8;
    *(s32 *)0x0 = a;
}
