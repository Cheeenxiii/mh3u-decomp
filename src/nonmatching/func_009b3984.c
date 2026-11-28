/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateNpcState */
#include "types.h"

void func_009b3984(void *this, s32 r5, s32 r7, s32 r6)
{
    u32 *p;
    u32 *q;
    s32 sp8;

    p = *(u32 **)((u8 *)this + 0xd5c);
    q = *(u32 **)((u8 *)p + 0x6c);
    if ((u16)func_001988c4(*(void **)((u8 *)q + 8)) == r5)
        return;

    sp8 = 0;
    p = *(u32 **)((u8 *)this + 0xd5c);
    q = *(u32 **)((u8 *)p + 0x6c);
    func_00198688(*(void **)((u8 *)q + 8), *(u8 *)((u8 *)p + 0xe0), 0, r5, (f32)r6, r7, -1, sp8);
}
