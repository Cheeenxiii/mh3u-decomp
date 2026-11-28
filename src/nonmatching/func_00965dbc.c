/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0096060c(s32, s32, s32, s32, s32 *);

void func_00965dbc(s32 arg0, s32 arg1) {
    s32 sp4;
    s32 sp10;
    s32 sp14;
    s32 sp20;

    sp14 = 0;
    sp10 = 0;
    (*(s32 *)((u8 *)(&sp4) + 0)) = 0;
    (*(s32 *)((u8 *)(&sp4) + 4)) = 6;
    (*(s32 *)((u8 *)(&sp4) + 8)) = 7;
    func_0096060c(arg0, 0, -1, arg1, &sp20);
}
