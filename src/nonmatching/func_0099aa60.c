/* Not matching yet: equivalent code, a few instructions differ. */
/* name: getItemCount */
#include "types.h"

extern s32 func_009985ec(void);
extern s32 func_0057ab4c(s32);

s32 func_0099aa60(s32 a, s32 b, s32 c, s32 d)
{
    s32 i;
    s32 count;
    s32 val;
    u16 *ptr;

    count = 0;
    if (func_009985ec() != 0)
        return count;
    if (func_0057ab4c(b) == 0)
        return count;
    if (c >= d)
        return count;
    ptr = (u16 *)c;
    for (i = 0; i < 1000; i++)
    {
        val = ptr[0];
        if (val == b)
        {
            count += 0x63 - ptr[1];
        }
        else if (val == 0)
        {
            count += 0x63;
        }
        if (count >= 1000)
            return count;
        ptr += 2;
    }
    return count;
}
