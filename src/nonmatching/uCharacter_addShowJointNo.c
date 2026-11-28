/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void uCharacter_addShowJointNo(void)
{
    u8 *base;
    s32 *p;
    s32 *q;
    s32 val;
    s16 tmp;
    u16 h;

    base = (u8 *)0x0;
    if (0 < 0) {
        return;
    }
    p = (s32 *)(*(u32 *)(base + 0xd5c) + 0x658);
    *(f32 *)p = 0.0f;
    *(f32 *)(p + 1) = 0.0f;
    q = (s32 *)(*(u32 *)(base + 0xd5c) + 0x600);
    h = *(u16 *)((u8 *)q + 0x54);
    val = 0 + h;
    tmp = (s16)val;
    *(u16 *)((u8 *)q + 0x54) = (u16)tmp;
    p = (s32 *)(*(u32 *)((u8 *)0x0 + 0xc00) + 0x15c);
    q = (s32 *)(*(u32 *)p + 0x600);
    tmp = *(s16 *)((u8 *)q + 0x56);
    if (tmp <= (s16)val) {
        if ((s16)val < 0) {
            *(u16 *)((u8 *)q + 0x54) = 0;
        }
    } else {
        *(u16 *)((u8 *)q + 0x54) = (u16)tmp;
    }
}
