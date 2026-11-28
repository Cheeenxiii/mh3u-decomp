/* Not matching yet: equivalent code, a few instructions differ. */
/* name: destroyLoadTask */
#include "types.h"

void func_00871218(u8 *arg0, s32 arg1);
s32 MtArray_dtor_0087169c(u8 *);
s32 forEachReverse(s32, s32 *, s32, s32);
s32 sAppSystemBase_dtor(s32);
extern s32 sAppLoadTask_cRequestQueueElement_dtor_0029f3ac;
extern s32 sAppLoadTask_cResourceElement_dtor_0029f110;

void destroy_0029f6d4(s32 *arg0, s32 arg1) {
    s32 temp_r0_2;
    s32 temp_r4;
    u8 *temp_r0;

    *arg0 = arg1;
    func_00871218((u8 *)(arg0 + 0x1400 + 0x114), 1);
    temp_r0 = (u8 *)(arg0 + 0x1400 + 0x128);
    func_00871218(temp_r0, 1);
    temp_r0_2 = MtArray_dtor_0087169c((u8 *)MtArray_dtor_0087169c(temp_r0) - 0x14);
    temp_r4 = (temp_r0_2 - 0x1400) - 0x114;
    forEachReverse(temp_r0_2 - 0x880, &sAppLoadTask_cResourceElement_dtor_0029f110, 0x10, 0x80);
    forEachReverse(temp_r4 + 0x14, &sAppLoadTask_cRequestQueueElement_dtor_0029f3ac, 0x18, 0x80);
    sAppSystemBase_dtor(temp_r4);
}
