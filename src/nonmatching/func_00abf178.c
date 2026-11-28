/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0013276c(s32 *, s32 *, s32 *);
extern s32 data_00ca8ba4;

void func_00abf178(s32 arg0, s32 arg1) {
    s32 sp0;
    s32 sp4;
    s32 sp8;

    func_0013276c(&sp8, &sp4, &sp0);
    (*(s32 *)((u8 *)(&data_00ca8ba4) + 4)) = arg1;
    (*(s32 *)((u8 *)(&data_00ca8ba4) + 0)) = arg0;
}
