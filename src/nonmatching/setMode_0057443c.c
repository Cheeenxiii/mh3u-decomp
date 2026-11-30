/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u32 func_00507828(s32);
s32 func_0056608c(s32, s32, s32, s32, u8 *, s32);
s32 func_005661b0();
s32 func_0056d098(u8 *, s32, s32, s32, s32);
s32 func_00575904(u8 *, s32);
s32 nDraw_Resource_release(s32);
s32 initState_005660dc();
s32 pushElement_00989bfc(s32, s32);
extern u8 *data_00ca87f8;
extern s32 data_00ca8944;

s32 setMode_0057443c(u8 *arg0, u8 arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r5;
    s32 var_r5_2;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;

    temp_r0 = (*(u8 *)((u8 *)(arg0) + 0x10));
    if ((temp_r0 != 4) && (temp_r0 != 0)) {
        goto block_13;
    }
    temp_r0_2 = (*(u8 *)((u8 *)(arg0) + 0x11));
    switch (temp_r0_2) {
    case 2:
    case 3:
        var_r0 = 1;
        return var_r0;
    case 1:
        (*(u8 *)((u8 *)(arg0) + 0x11)) = arg1;
        temp_r0_3 = (*(u8 *)((u8 *)(arg0) + 0x11));
        (*(s32 *)((u8 *)(arg0) + 0x44)) = func_00575904(arg0, (*(s32 *)((u8 *)(arg0) + 0x14)));
        if (temp_r0_3 != 1) {
            (*(s32 *)((u8 *)(arg0) + 0x80)) = (s32) (*(s32 *)((u8 *)(arg0) + 0x18));
            (*(s32 *)((u8 *)(arg0) + 0x18)) = 0;
            if (temp_r0_3 != 2) {
                if (temp_r0_3 == 3) {
                    (*(s32 *)((u8 *)(arg0) + 0x18)) = func_0056d098(data_00ca87f8, 1, 1, (*(s32 *)((u8 *)(arg0) + 0x14)), 0x80);
                }
            } else {
                (*(s32 *)((u8 *)(arg0) + 0x18)) = func_0056d098(data_00ca87f8, 0, 1, (*(s32 *)((u8 *)(arg0) + 0x14)), 0x80);
            }
            if (arg2 != 0) {
                if (func_005661b0() == 0) {
                    var_r5 = 0;
                } else {
                    var_r5 = initState_005660dc();
                }
                func_0056608c(var_r5, (*(s32 *)((u8 *)(arg0) + 0x18)), (*(s32 *)((u8 *)(arg0) + 0x80)), (*(s32 *)((u8 *)(arg0) + 0x14)), arg0, (*(s32 *)((u8 *)(data_00ca87f8) + 0xC)));
                pushElement_00989bfc(data_00ca8944, var_r5);
                if (var_r5 != 0) {
                    nDraw_Resource_release(var_r5);
                }
                (*(s32 *)((u8 *)(arg0) + 0x80)) = 0;
            } else {
                if (func_005661b0() == 0) {
                    var_r5_2 = 0;
                } else {
                    var_r5_2 = initState_005660dc();
                }
                func_0056608c(var_r5_2, (*(s32 *)((u8 *)(arg0) + 0x18)), (*(s32 *)((u8 *)(arg0) + 0x80)), (*(s32 *)((u8 *)(arg0) + 0x14)), arg0, 0);
                pushElement_00989bfc(data_00ca8944, var_r5_2);
                if (var_r5_2 != 0) {
                    nDraw_Resource_release(var_r5_2);
                }
            }
            (*(u32 *)((u8 *)(arg0) + 0x5C)) = (u32) (func_00507828((*(s32 *)((u8 *)(arg0) + 0x18))) >> 3);
            return 1;
        }
block_13:
        var_r0 = 0;
        /* Duplicate return node #14. Try simplifying control flow for better match */
        return var_r0;
    }
}
