/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_003e0350(void);

s32 func_003e1a40(s32 arg0)
{
    s32 temp;

    temp = func_003e0350();
    if (temp < 0)
    {
        return 0;
    }
    return *(s32 *)(arg0 + (temp << 4) + 0x648);
}
