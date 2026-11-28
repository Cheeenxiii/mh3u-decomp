/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 *func_0060446c_0;
extern s32 func_00099738(u32 *);
extern s32 func_00057b83c(s32, s32);

void initData_0060446c(u8 *r4)
{
    u32 *r0;
    s32 r1;
    s32 r5;

    r5 = 0;
    r0 = func_0060446c_0;
    r1 = *r0;
    r4[0] = r5;
    r4[1] = r5;
    r4[2] = r5;
    r0 = (u32 *)*r0;
    r1 = r1 + 0x18;
    r0 = (u32 *)func_00099738((u32 *)r1);
    r0 = (u32 *)func_00057b83c((s32)(s16)r0, 0x64);
    r4[3] = (u8)r0;
    *(u32 *)(r4 + 4) = r5;
    *(u16 *)(r4 + 0x10) = r5;
    *(u16 *)(r4 + 0x12) = r5;
    *(u16 *)(r4 + 0x14) = 0xffff;
    *(u16 *)(r4 + 0x16) = 0xffff;
    *(u16 *)(r4 + 0xc) = r5;
    *(u16 *)(r4 + 0xe) = r5;
    r4[0x1e] = r5;
    r4[0x1f] = r5;
}
