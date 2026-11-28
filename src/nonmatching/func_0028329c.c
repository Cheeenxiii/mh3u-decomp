/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0028329c(void *arg0)
{
    u32 *p;
    void (*fn)(void);

    p = *(u32 **)((u8 *)arg0 + 4);
    fn = *(void (**)(void))(*(u32 *)p + 0x40);
    fn();
    *(u32 *)((u8 *)arg0 + 0xc) = 0;
}
