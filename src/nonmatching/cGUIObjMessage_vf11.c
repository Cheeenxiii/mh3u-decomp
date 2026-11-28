/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void cGUIObjMessage_vf11(void *self)
{
    u32 *obj = (u32 *)self;
    u32 flags = obj[0x38];
    if (flags & 0x10000)
    {
        void (*fn)(void *) = *(void (**)(void *))(*(u32 *)self + 0x60);
        fn(self);
        obj[0x38] = flags & ~0x10000;
    }
}
