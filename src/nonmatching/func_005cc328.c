/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 *func_005ede38(void);

void func_005cc328(void)
{
    u32 *p;

    p = func_005ede38();
    if (p == 0) {
        p = (u32 *)0;
        p = (u32 *)p[0];
        p = (u32 *)p[0xdc / 4];
        *(u16 *)p = 0;
    }
}
