/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void blendPixelBuffers(void);
extern void func_001164b8_helper(void);
extern void func_001164b8_helper2(void);

void func_001164b8(void)
{
    s32 a;
    s32 b;
    void (*fn)(void);

    a = *(s32 *)0;
    b = *(s32 *)4;
    fn = func_001164b8_helper2;
    if (a != b)
    {
        fn = func_001164b8_helper;
    }
    fn();
    blendPixelBuffers();
}
