#include "types.h"
#include "ptr.h"

extern P(void *) data_00ca8980;
extern s32 rEffectAnim_DTI;

void func_00254e48(void) {

}

void func_00254e4c(void)
{
}

typedef s32 VFnC(void **, s32 *, u8 *, s32);
void func_00254e50(u8 *arg0, u8 *arg1) {
    s32 temp_r0;
    s32 var_r0;

    if (*arg1 == 0) {
        var_r0 = LD(s32, arg0, 0) | 0x1000;
        goto block_5;
    }
    temp_r0 = VCALL(data_00ca8980, 0xC, VFnC)(data_00ca8980, &rEffectAnim_DTI, arg1, 1);
    LD(s32, arg0, 0x14) = temp_r0;
    if (temp_r0 == 0) {
        var_r0 = LD(s32, arg0, 0) | 8;
block_5:
        LD(s32, arg0, 0) = var_r0;
    }
}

s32 isReady(s32 *arg0) {
    if ((*arg0 << 0xC) != 0) {
        return 0;
    }
    return 1;
}
