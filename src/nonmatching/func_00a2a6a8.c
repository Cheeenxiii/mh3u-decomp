/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_00a2a758(void *a, void *b);
extern void func_0106220(void);

s64 func_00a2a6a8(void *a)
{
    u32 r;
    func_00a2a758((u8 *)a + 4, &r);
    if (r & 0x80000000)
        func_0106220();
    return r;
}
