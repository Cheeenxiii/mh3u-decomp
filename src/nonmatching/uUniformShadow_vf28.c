/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void uUniformShadow_vf28(void *a0, void *a1, void *a2)
{
    u32 (*fp)(void *);
    void (*fp2)(void *, void *);
    u32 r;

    fp = *(u32 (**)(void *))(*(u8 **)a0 + 8);
    r = fp(*(void **)((u8 *)a0 + 4));
    *(u32 *)a2 = r;
    fp2 = *(void (**)(void *, void *))(*(u8 **)((u8 *)a0 + 4) + 8);
    fp2(a1, *(void **)((u8 *)a0 + 4));
}
