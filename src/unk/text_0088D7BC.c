#include "types.h"

s32 findEntryById_002cf428(u32, u32 *, s32 *);
s32 loadTexture_0093a484(s32, s32 *, u32, u32);
extern s32 data_00b03658;

s32 playEnemySe(s32 arg0, u32 arg1, u32 *arg2) {
    u32 sp0;
    s32 sp4;
    u32 var_r4;
    u32 var_r5;

    if (arg1 >= 0x56U) {
        return 0;
    }
    var_r4 = arg1;
    sp0 = -1U;
    sp4 = -1;
    var_r5 = var_r4;
    if (findEntryById_002cf428(arg1, &sp0, &sp4) != 0) {
        if (sp4 == 1) {
            var_r4 = sp0;
            var_r5 = var_r4;
        } else if (sp4 == 2) {
            var_r4 = sp0;
        }
    }
    if (arg2 != NULL) {
        *arg2 = var_r5;
    }
    loadTexture_0093a484(arg0, &data_00b03658, var_r4, var_r5);
    return 1;
}
