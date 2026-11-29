/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_004e4cc8(u32 *p, s32 v)
{
    u32 val;
    u32 tmp;

    val = (v != 0) ? 0xFFFFFFFE : 0xFFFFFFFF;
    do {
        tmp = __ldrex(p);
    } while (0);
    while (__strex(val, p) != 0) {
        __ldrex(p);
    }
}
