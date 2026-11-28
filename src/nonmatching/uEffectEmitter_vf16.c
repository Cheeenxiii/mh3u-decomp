/* Not matching yet: equivalent code, a few instructions differ. */
/* name: resetEffect */
#include "types.h"
#include "game/uEffectEmitter.h"

void uEffectEmitter_vf16(uEffectEmitter *self)
{
    u32 flags;
    void *p;

    flags = self->mControlFlag;
    if ((flags & 0x2000) != 0)
    {
        goto skip1;
    }
    {
        u32 mode = flags & 7;
        if (mode == 2 || mode == 1)
        {
            self->mControlFlag = (flags & ~7) | 3;
        }
    }
skip1:
    p = *(void **)((u8 *)self + 0x58);
    if (p != 0)
    {
        u32 m = *(u32 *)((u8 *)p + 4) & 7;
        if (m == 2 || m == 1)
        {
            void (*fn)(void *) = *(void (**)(void *))(*(u8 **)p + 0x40);
            fn(p);
        }
        *(void **)((u8 *)self + 0x58) = 0;
    }

    p = *(void **)((u8 *)self + 0x40);
    if (p != 0)
    {
        extern void func_0x97e030(void *);
        func_0x97e030(p);
        *(void **)((u8 *)self + 0x40) = 0;
    }
}
