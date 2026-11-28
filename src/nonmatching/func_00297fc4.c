/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_00293a78(void *);
extern void setAlpha(void *, f32);

void func_00297fc4(void *r0, f32 s0)
{
    void *r4 = r0;
    *(f32 *)((u8 *)r4 + 0x40) = s0;
    if (*(void **)((u8 *)r4 + 4) != 0) {
        func_00293a78(*(void **)((u8 *)r4 + 4));
    }
    setAlpha(*(void **)((u8 *)r4 + 4), *(f32 *)((u8 *)r4 + 0x40));
}
