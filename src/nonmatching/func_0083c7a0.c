/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_008532a0(s32, s32, s32);
extern s32 func_008515a8(s32, s32, s32);
extern s32 lbl_0083c7fc[];

void func_0083c7a0(s32 r0, s32 r1, s32 r2, f32 s0)
{
    s32 temp;

    if (func_008532a0(r0, r1, 0) != 0) {
        temp = *(s32 *)((u8 *)lbl_0083c7fc + r0);
        temp = *(s32 *)((u8 *)temp + 0x7fc);
        func_008515a8(r0, r1, (s32)((f32)temp * s0));
    }
}
