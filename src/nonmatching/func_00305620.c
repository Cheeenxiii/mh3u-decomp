/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_003230d4(u8 *, s32);
s32 func_00323814(u8 *, s32);
s32 func_003240ec(u8 *, s32);
s32 func_00324568(u8 *, s32 *);

void func_00305620(u8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp0;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r8;

    temp_r6 = (*(s32 *)((u8 *)(&arg4) + 0));
    temp_r7 = (*(s32 *)((u8 *)(&arg4) + 4));
    temp_r8 = (*(s32 *)((u8 *)(&arg4) + 8));
    func_003240ec(arg1, arg2);
    func_00323814(arg1, arg3);
    func_003230d4(arg1, temp_r6);
    func_00324568(arg1, &sp0);
    (*(s16 *)((u8 *)(arg1) + 0xEE)) = (s16) temp_r7;
    (*(s16 *)((u8 *)(arg1) + 0xEC)) = (s16) temp_r8;
}
