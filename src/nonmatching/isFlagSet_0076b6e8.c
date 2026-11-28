/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 isFlagSet_0076b6e8(s32 arg0, s32 arg1)
{
    s32 temp;
    s32 var;

    temp = arg1 + ((arg0 + 0x1000 + 0xe70) >> 31);
    var = temp >> 3;
    if (var >= 4) {
        var = 3;
    }
    return ((*(u8 *)((arg0 + 0x1e70) + var + 0x36)) >> (arg1 - (temp & ~7))) & 1;
}
