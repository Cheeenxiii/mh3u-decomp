/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void cGUIInstMessage_vf10(void *self)
{
    u32 *s;
    u32 flags;
    void (*fn)(void *);

    s = (u32 *)self;
    flags = s[0xec / 4];
    if (flags & 0x10000)
    {
        fn = (void (*)(void *))s[0x5c / 4];
        fn(self);
        s[0xec / 4] = flags & ~0x10000;
    }
}
