/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void calcClampedDistSq(void *);

void func_001feb50(void)
{
    u8 buf[0x10];
    *(f32 *)(buf + 0xc) = 0.0f;
    calcClampedDistSq(buf);
}
