/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_00a2a758();
extern void func_0106220();

void func_00a2a680(void *a0)
{
    s64 x;
    func_00a2a758((char *)a0 + 8, &x);
    if (x & 0x80000000)
        func_0106220();
}
