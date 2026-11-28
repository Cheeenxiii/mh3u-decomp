#include "types.h"

u32 func_0097e854(u32 *p)
{
    u32 v = *p;
    v = v << 16;
    v = v >> 16;
    if (v != 0)
        return 0;
    return 1;
}
