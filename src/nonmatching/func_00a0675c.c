/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_0016e12c(s32);
s32 *func_004583d0(s32, s32, s32, s32);
s32 func_00a067e0(u8 *);
s32 func_00a06dcc(u8 *);
s32 func_00a06e00(u8 *);
extern s32 data_00ca891c;

/* getSomething */
s32 func_00a0675c(u8 *arg0) {
    s32 *var_r0_2;
    s32 var_r0;

    if (*(s32 *)((u8 *)(arg0) + 0x1C) != -1) {
        var_r0_2 = func_004583d0(*(s32 *)((u8 *)(func_0016e12c(data_00ca891c)) + 0x18),
                                 *(s32 *)((u8 *)(arg0) + 0x20),
                                 *(s32 *)((u8 *)(arg0) + 0x24),
                                 *(s32 *)((u8 *)(arg0) + 0x28));
        var_r0 = *var_r0_2;
        return var_r0;
    }
    if (*(s32 *)((u8 *)(arg0) + 0x34) != 0) {
        var_r0_2 = *(s32 **)((u8 *)(arg0) + 0x40);
        var_r0 = *var_r0_2;
        return var_r0;
    }
    if (*(s32 *)((u8 *)(arg0) + 0x18) != 0) {
        return func_00a06e00(arg0);
    }
    if (func_00a067e0(arg0) == 0) {
        return 0x3FFFFFFF;
    }
    return func_00a06dcc(arg0);
}
