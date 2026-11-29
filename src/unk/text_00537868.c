#include "types.h"

s32 func_004e6370();
s32 func_00537d10(u8 *arg0);
s32 func_00537868(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp8;

    sp8 = func_004e6370(arg0 + 4, arg1 + 8, arg2, arg3, /* extra? */ arg4, /* extra? */ (arg5 + 4));
    return func_00537d10((u8 *) &sp8);
}
