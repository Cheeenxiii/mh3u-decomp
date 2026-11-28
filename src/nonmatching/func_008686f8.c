/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_008680c4(void *, s32, s32, s32, s32);

void func_008686f8(void *arg0)
{
    s32 v;

    v = *(s32 *)((u8 *)arg0 + 0x18c);
    if (v == 3 || v == 4 || v == 6)
    {
        func_008680c4(arg0, 0, 1, 0, 0);
        *(s32 *)((u8 *)arg0 + 0x18c) = 5;
    }
}
