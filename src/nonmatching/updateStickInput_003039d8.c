/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_000535fa8(void *, s32, s32);
extern s32 func_000a2dd74(void *, s32);
extern void uIDCockpitItem_setId(u8 *, s32, s32);
extern f32 lbl_00303b40;

void updateStickInput_003039d8(void *r4, s32 r5)
{
    s32 r7;
    s32 r6;
    f32 s0;
    f32 s1;
    f32 s2;
    f32 s16;
    s32 *r8;

    func_000535fa8(r4, 0x21, 0);
    func_000535fa8(r4, 0x20, 0);
    r7 = func_000a2dd74(r4, 0xf);
    r6 = func_000a2dd74(r4, 0xe);
    s0 = *(f32 *)((u8 *)r4 + 0x1f0);
    s1 = *(f32 *)((u8 *)r4 + 0x14);
    s2 = *(f32 *)((u8 *)r4 + 0x1f4);
    s16 = lbl_00303b40;
    s0 = s0 - s1;
    s1 = s2 - s1;
    *(f32 *)((u8 *)r4 + 0x1f0) = s0;
    *(f32 *)((u8 *)r4 + 0x1f4) = s1;
    if (s0 > s16)
    {
        uIDCockpitItem_setId((u8 *)r7, 0, 0);
        *(f32 *)((u8 *)r4 + 0x1f0) = s16;
    }
    s0 = *(f32 *)((u8 *)r4 + 0x1f4);
    if (s0 > s16)
    {
        uIDCockpitItem_setId((u8 *)r6, 0, 0);
        *(f32 *)((u8 *)r4 + 0x1f4) = s16;
    }
    if (*(s32 *)((u8 *)r4 + 0x1ec) != 0)
    {
        func_000535fa8(r4, 0x20, 1);
    }
    if (*(s32 *)((u8 *)r4 + 0x1ec) == 7)
    {
        func_000535fa8(r4, 0x21, 1);
    }
    if (r5 == 1)
    {
        uIDCockpitItem_setId((u8 *)r7, 1, 1);
        *(f32 *)((u8 *)r4 + 0x1f0) = s16;
        *(s32 *)((u8 *)r4 + 0x1f4) = *(s32 *)&lbl_00303b40;
    }
    else if (r5 == 2)
    {
        uIDCockpitItem_setId((u8 *)r6, 1, 1);
        *(s32 *)((u8 *)r4 + 0x1f0) = *(s32 *)&lbl_00303b40;
        *(f32 *)((u8 *)r4 + 0x1f4) = s16;
    }
}
