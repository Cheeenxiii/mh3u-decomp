/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0096c38c(void *arg0)
{
    u8 *p = (u8 *)arg0;
    u32 *r5;
    u32 *r6;

    *(f32 *)(p + 0x4c) = *(f32 *)(p + 0x4c);
    p[0x10] = 1;
    if (p[0x11] != 0) {
        r5 = *(u32 **)(p + 0x1c);
        r6 = *(u32 **)(p + 0x18);
        func_010b740((u8 *)r5 + 4);
        (*(void (**)(u32 *, u32 *))(*(u32 *)r5 + 0x14))(r5, r6);
        func_04e4f9c((u8 *)r5 + 4);
        p[0x10] = 0;
    }
}
