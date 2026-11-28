/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 setUniqueId(u8 *, s32);
s32 setFlag2(u8 *, s32);
s32 func_003af348(u8 *, s32);
s32 func_003afb40(u8 *, s32 *);

void func_00524554(u8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp0;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    temp_r4 = (*(s32 *)((u8 *)(&arg4) + 0));
    temp_r5 = (*(s32 *)((u8 *)(&arg4) + 4));
    temp_r6 = (*(s32 *)((u8 *)(&arg4) + 8));
    func_003af348(arg1, arg2);
    setFlag2(arg1, arg3);
    setUniqueId(arg1, temp_r4);
    func_003afb40(arg1, &sp0);
    (*(s16 *)((u8 *)(arg1) + 0xFA)) = (s16) temp_r5;
    (*(s16 *)((u8 *)(arg1) + 0xF8)) = (s16) temp_r6;
}
