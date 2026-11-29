/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s64 dispatchCallback_0013aa84(u8 *arg0, s32 arg1);
u8 * findNode(u8 *arg0, u8 *arg1);
void func_0097e030(s32 arg0);
s32 func_009fed00(u8 *arg0);
extern u8 cResource_DTI;
extern P(void *) data_00ca8980;

typedef s32 VFnC(void **, u8 *, s32, s32);
void func_00993cc8(u8 *self, u8 *arg1, u8 *arg2) {
    s32 temp_r0_2;
    s32 var_r2;
    s32 var_r5;
    u8 *temp_r0;

    temp_r0 = findNode(LDP(u8, arg2, 4), &cResource_DTI);
    if (temp_r0 == NULL) {
        var_r5 = 0;
    } else {
        var_r2 = ((u32) (LD(u32, arg1, 4)) >> 0x10) & 0x1000;
        if (var_r2 != 0) {
            var_r2 = 0x40;
        }
        var_r5 = VCALL(data_00ca8980, 0xC, VFnC)(data_00ca8980, temp_r0, LD(s32, arg2, 0xC), var_r2 | 1);
    }
    if (LD(u32, arg1, 4) & 0x800000) {
        dispatchCallback_0013aa84(arg1, var_r5);
        if (var_r5 != 0) {
            func_0097e030(var_r5);
            return;
        }
        return;
    }
    temp_r0_2 = func_009fed00(arg1);
    if (temp_r0_2 != 0) {
        func_0097e030(temp_r0_2);
    }
    dispatchCallback_0013aa84(arg1, var_r5);
}
