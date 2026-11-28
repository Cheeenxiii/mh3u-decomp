/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 *func_00623a80_ptr;
extern void func_00623a80_helper(void);

void func_00623a80(void)
{
    u32 *p;
    u32 *q;
    void (*fn)(u32 *);

    p = func_00623a80_ptr;
    if (*p == 0)
    {
        func_00623a80_helper();
    }
    q = p;
    fn = (void (*)(u32 *))q[0x2c / 4];
    fn(p);
}
