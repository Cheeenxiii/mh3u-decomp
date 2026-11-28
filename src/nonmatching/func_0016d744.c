/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void init_0018be9c(void *);

void func_0016d744(void *p)
{
    u8 *q = (u8 *)p + 0x38;
    *(f32 *)((u8 *)p + 0x14) = 0.0f;
    *(f32 *)((u8 *)p + 0x24) = 0.0f;
    *(f32 *)((u8 *)p + 0x34) = 0.0f;
    init_0018be9c(q);
    q -= 0x38;
}
