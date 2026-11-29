/* Not matching yet: equivalent code, a few instructions differ. */
#include "game/uPlayerTest.h"
#include "types.h"

u8 calcElementValue(s32, u8 *, s32, s32);
u8 func_008945e0(s32, u8 *, s32, s32);
s32 func_00895594(s32, u8 *);
s32 func_008b075c(u8 *, s32);
s32 func_008cf3e0(u8 *, s32);
s32 func_008d4f6c(u8 *, s32, s32);
s32 __aeabi_llsl(s32, s32, s32);
s32 uPlayerTest_isType(u8 *, s32, s32);
extern s32 data_00c40738;

/* name: calcElementValue */
u8 func_0091c7ec(u8 *arg0, s32 arg1, s32 arg2, s8 *arg3) {
    s32 temp_ret;
    u8 var_r4;
    u8 *temp_r0;
    s32 t1, t2;

    if ((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 2)) == 0xA) {
        *arg3 = 0;
        return func_008945e0(data_00c40738, arg0, arg2, arg1);
    }
    *arg3 = 0;
    var_r4 = calcElementValue(data_00c40738, arg0, arg2, arg1);
    if ((arg1 == 0x27 || arg1 == 0x28 || arg1 == 0x29) &&
        (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 2)) != 0xD) {
        var_r4 = 0;
    } else {
        if ((var_r4 != 0) && (func_008b075c(arg0, 0xAC) != 0)) {
            var_r4 += 1;
            *arg3 = 1;
        }
        if ((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 2)) == 0xD) {
            temp_ret = func_008cf3e0(arg0, 1);
            t1 = temp_ret;
            t2 = SECOND_REG(temp_ret);
            temp_ret = __aeabi_llsl(1, 0, arg1);
            if (((temp_ret & t1) | (SECOND_REG(temp_ret) & t2)) != 0) {
                var_r4 += func_008d4f6c(arg0, arg1, 0);
            }
        }
    }
    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    if ((*(u8 *)((u8 *)(temp_r0) + 2)) == 5) {
        if (uPlayerTest_isType(arg0, func_00895594(data_00c40738, temp_r0 + 0x3B0), arg1) != 0) {
            var_r4 += func_008d4f6c(arg0, arg1, 1);
        }
    }
    return var_r4;
}
