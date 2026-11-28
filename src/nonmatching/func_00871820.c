/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *func_00071820(void);
extern void forEach(void *a, void *b, s32 c, s32 d);

void func_00871820(void)
{
    u8 *p;

    forEach(func_00071820() + 0x30, (void *)0x00000000, 0x10, 2);
    p = func_00071820();
    forEach(p + 0x20, (void *)0x00000000, 0x10, 2);
    p = func_00071820();
    *(f32 *)(p + 0x2c) = 0.0f;
}
