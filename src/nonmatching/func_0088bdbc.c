/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 findNode_00322884(u8 *, s32 **, s32, s32);
s8 func_0043e604(u32, s32, s32);
s32 lock_00872e5c(u8 *);
s32 release_00872edc(u8 *);
extern s32 data_00b52fb8;

/* updateNode */
void func_0088bdbc(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_r5;
    s32 var_r2;
    s32 temp_r7;
    u8 *var_r0;
    s32 sp[2];
    s32 temp_val;

    if (arg3 < 0) {
        if (*(s32 *)((u8 *)arg0 + 0xCCB0) == 1) {
            var_r5 = 1;
        } else {
            var_r5 = 0;
        }
    } else {
        var_r5 = arg3;
    }
    lock_00872e5c(arg0);
    temp_r7 = *(s32 *)((u8 *)arg0 + 0xCCEC);
    if (arg4 >= 0) {
        var_r2 = arg4;
    } else {
        var_r2 = func_0043e604((u32)arg1, arg2, var_r5);
    }
    if (var_r2 >= 0) {
        if (var_r5 == 0) {
            var_r0 = arg0 + 0x7BE8;
        } else {
            var_r0 = arg0 + 0x7BF0;
        }
        temp_val = *(s32 *)((u8 *)var_r0 + 4);
        sp[0] = (s32)&data_00b52fb8;
        sp[1] = temp_val;
        findNode_00322884(arg0 + 0x50, (s32 **)sp, var_r2, temp_r7);
    }
    release_00872edc(arg0);
}
