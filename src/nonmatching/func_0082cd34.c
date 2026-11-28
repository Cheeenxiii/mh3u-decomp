/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_0005bd8cc(void *);
extern u8 data_00000000[];

void func_0082cd34(void)
{
    u8 *r4;
    u8 *r0;

    r4 = (u8 *)data_00000000 + 0x1A48;
    r0 = *(u8 **)r4;
    func_0005bd8cc((void *)data_00000000);
    if (*(s32 *)data_00000000 != 0x25) {
        r0 = *(u8 **)r4;
        *(f32 *)(r0 + 0x884) = 0.0f;
        r0 = *(u8 **)r4;
        r0[0xC26] |= 1;
    }
}
