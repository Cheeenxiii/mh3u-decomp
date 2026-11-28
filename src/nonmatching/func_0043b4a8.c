/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 func_0043b4a8_data[2];

void func_0043b4a8(void)
{
    u64 v;

    v = *(u64 *)func_0043b4a8_data;
    if (v == 0)
    {
        func_0043b4a8_data[0] = 0x0043b4c4;
        func_0043b4a8_data[1] = 0;
    }
}
