#include "types.h"

s32 func_0099b62c(s32, u16);
extern s32 data_00c43360;

s32 func_00630ecc(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;
    u8 *temp_r5;

    var_r4 = 0;
    temp_r5 = (*(void **)((u8 *)((*(void **)((u8 *)((arg0 + 0xAC00)) + 0x398))) + 0x3C));
    if ((temp_r5 != NULL) && (func_0099b62c(data_00c43360, (*(u16 *)((u8 *)(temp_r5) + 0x1E))) == 0)) {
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
