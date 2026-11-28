/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u16 getItemId_003dffd4(void)
{
    s32 r3;
    s32 r0;

    r3 = 0;
    r0 = func_003e0350();
    if (r0 >= 0)
    {
        return *(u16 *)(r3 + (r0 << 4) + 0x600 + 0x4e);
    }
    return 0;
}
