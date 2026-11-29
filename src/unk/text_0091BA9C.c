#include "types.h"
#include "ptr.h"

s32 func_008a62b4(s32, s32 *, s32);
extern s32 data_00c7e810;
u16 *func_00895594(s32, s32);
extern s32 data_00c40738;
void uPlayer_updateStatusTimers_0091b62c(s32 arg0);

void func_0091ba9c(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_008a62b4(arg0, &data_00c7e810, 0);
        return;
    }
    func_008a62b4(arg0, &data_00c7e810, 9);
}

u16 *func_0091bac0(u8 *arg0) {
    u16 *var_r0;

    var_r0 = func_00895594(data_00c40738, LD(s32, arg0, 0xD5C) + 0x3B0);
    if (var_r0 != NULL) {
        if (*var_r0 == 0x11) {
            return (u16 *)1;
        }
        var_r0 = NULL;
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}

void func_0091baf8(void *self, s32 arg1, s32 *arg2, s32 *arg3) {
    s32 var_r0;
    s32 var_r1;

    if (arg1 == 0) {
        var_r1 = 2;
        var_r0 = 0;
    } else {
        var_r1 = 1;
        var_r0 = 6;
    }
    *arg2 = var_r1;
    *arg3 = var_r0;
}

void func_0091bb18(s32 arg0) {
    uPlayer_updateStatusTimers_0091b62c(arg0);
}
