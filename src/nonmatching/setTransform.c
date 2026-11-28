/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void setupAction(void);

void setTransform(void *a0, void *a1, void *a2, u32 *a3)
{
    u8 *p;

    setupAction();
    p = *(u8 **)((u8 *)a0 + 0x110);
    *(u32 *)(p + 0x50) = a3[0];
    p += 0x50;
    *(u32 *)(p + 4) = a3[1];
    *(u32 *)(p + 8) = a3[2];
    *(f32 *)(p + 0xc) = 1.0f;
}
