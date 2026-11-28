/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* name: initX */
void func_00438398(void *self, s32 a1, s32 a2, s32 a3, float f0, s32 a4)
{
    typedef void (*fn_t)(void *);
    void **vt;
    u32 tmp;

    if (a1 == 0) {
        return;
    }

    vt = *(void ***)self;
    ((fn_t)vt[0x48 / 4])(self);

    *(s32 *)((char *)self + 0x30) = a1;
    *(s32 *)((char *)self + 0x33c) = a2;
    *(float *)((char *)self + 0x3d8) = f0;
    *(s32 *)((char *)self + 0x3e0) = 0;
    *(s32 *)((char *)self + 0x3e4) = 0;
    *(s32 *)((char *)self + 0x3dc) = a3;

    tmp = *(u32 *)((char *)self + 0x3e8);
    tmp = (tmp & ~1u) | (u32)a4;
    *(u32 *)((char *)self + 0x3e8) = tmp;

    *(s32 *)((char *)self + 0x40) = a2;

    tmp = *(u32 *)((char *)self + 0x354);
    *(float *)((char *)self + 0x348) = 1.0f; /* placeholder */
    tmp = tmp | 3u;
    *(u32 *)((char *)self + 0x354) = tmp;
}
