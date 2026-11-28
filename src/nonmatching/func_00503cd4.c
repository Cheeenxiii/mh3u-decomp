/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **func_004fdf34(s32 *, s32);
s32 init_004fdf84(s32 *);
s32 func_00503e78(s32 *, s32);
extern s32 data_00b71280;

s32 func_00503cd4(u8 *arg0, s32 arg1) {
    s32 sp4;
    s32 temp_r4;

    *func_004fdf34(&sp4, (*(s32 *)((u8 *)(arg0) + 4))) = &data_00b71280;
    temp_r4 = func_00503e78(&sp4, arg1);
    init_004fdf84(&sp4);
    return temp_r4;
}
