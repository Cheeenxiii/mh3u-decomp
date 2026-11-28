#include "types.h"

s32 isFlagSet_0099b62c(s32, u16);
extern s32 data_00c43360;
extern u8 *data_00c3b978;

s32 func_00630ecc(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;
    u8 *temp_r5;

    var_r4 = 0;
    temp_r5 = (*(void **)((u8 *)((*(void **)((u8 *)((arg0 + 0xAC00)) + 0x398))) + 0x3C));
    if ((temp_r5 != NULL) && (isFlagSet_0099b62c(data_00c43360, (*(u16 *)((u8 *)(temp_r5) + 0x1E))) == 0)) {
        temp_r0 = ((*(u16 *)((u8 *)(temp_r5) + 0x1E)) - 0xA00) - 0xF1;
        switch (temp_r0) {
        case 0x0:
            var_r4 = 1;
            break;
        case 0x64:
            var_r4 = 2;
            break;
        case 0x65:
            var_r4 = 3;
            break;
        }
    }
    return var_r4;
}

s32 func_00630f38(s32 arg0, u8 *arg1) {
    s32 var_r0;
    u8 *var_r1;

    var_r1 = arg1;
    if (((*(u8 *)((u8 *)(data_00c3b978) + 0x191)) != 1) && ((var_r1 != NULL) || (var_r1 = (*(void **)((u8 *)((*(void **)((u8 *)((arg0 + 0xAC00)) + 0x398))) + 0x3C)), (var_r1 != NULL)))) {
        var_r0 = (*(s32 *)((u8 *)(var_r1) + 0x1E0)) & 0x10;
        if (var_r0 != 0) {
            var_r0 = 1;
        }
        return var_r0;
    }
    return 0;
}
