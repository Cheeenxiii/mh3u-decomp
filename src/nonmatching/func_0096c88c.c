/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0096c88c(void *arg0)
{
    u8 *p = arg0;
    void **q;

    lock_0010b740((u8 *)p + 0x44);
    p[0x10] = 1;
    if (p[0x11] != 0) {
        q = *(void ***)(p + 0x1c);
        lock_0010b740((u8 *)q + 4);
        (*(void (**)(void *, void *))(*(u32 *)q + 0x14))(q, *(void **)(p + 0x18));
        signal((u8 *)q + 4);
        p[0x10] = 0;
    }
}
