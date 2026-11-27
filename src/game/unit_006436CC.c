#include "types.h"

u32 func_006436cc(u8 *p, u32 a, u32 b)
{
    if (p[0xed] == a && p[0xee] == b)
        return 1;
    return 0;
}
