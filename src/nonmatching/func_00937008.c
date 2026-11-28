/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00937008(void *arg0, f32 arg1)
{
    f32 *p = (f32 *)arg0;
    u8 *q = (u8 *)arg0;

    if (p[14] != arg1)
    {
        p[14] = arg1;
        q[0x7c] = 1;
    }
}
