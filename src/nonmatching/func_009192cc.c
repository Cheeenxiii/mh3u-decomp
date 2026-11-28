/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_008b075c(void);

void func_009192cc(void *arg0)
{
    u8 *r4;
    u32 *r0;

    r4 = arg0;
    r0 = *(u32 **)(r4 + 0xd5c);
    if (r0[0x70 / 4] & 0x8000)
    {
        if (func_008b075c() != 0)
        {
            r0 = *(u32 **)(r4 + 0xd5c);
            *(f32 *)((u8 *)r0 + 0x730) = 0.0f;
            *(f32 *)((u8 *)r0 + 0x734) = 0.0f;
        }
        else
        {
            r0 = *(u32 **)(r4 + 0xd5c);
            *(f32 *)((u8 *)r0 + 0x730) = 0.0f;
            *(f32 *)((u8 *)r0 + 0x734) = 0.0f;
        }
    }
    else
    {
        if (func_008b075c() != 0)
        {
            r0 = *(u32 **)(r4 + 0xd5c);
            *(f32 *)((u8 *)r0 + 0x730) = 0.0f;
            *(f32 *)((u8 *)r0 + 0x734) = 0.0f;
        }
        else
        {
            r0 = *(u32 **)(r4 + 0xd5c);
            *(f32 *)((u8 *)r0 + 0x730) = 0.0f;
            *(f32 *)((u8 *)r0 + 0x734) = 0.0f;
        }
    }
}
