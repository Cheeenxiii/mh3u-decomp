/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * func_001f791c(u8 *self);
u8 * func_001f798c(s32 arg0, s32 arg1);
s64 func_00528870();
s32 sUnit_addBottom(s32, s32, u8 *, s32, s32);
extern s32 data_00ca898c;

typedef void **VFnA(u8 *, s32, s32);
typedef s32 VFn36(void *);
void func_00530ae0(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 *var_r0;
    void **temp_r0;

    LD(s32, arg0, 4) = arg4;
    func_00528870(arg0, arg1, /* s64+0x0 */ arg2, /* s64+0x4 */ arg3);
    temp_r0 = VCALL(arg0, 0xA, VFnA)(arg0, 6, 0);
    LDP(void *, arg0, 0x84) = temp_r0;
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x36, VFn36)(temp_r0);
    }
    var_r0 = func_001f798c(0x38, 0x10);
    if (var_r0 != NULL) {
        var_r0 = func_001f791c(var_r0);
    }
    sUnit_addBottom(data_00ca898c, 0x11, var_r0, arg2, arg3);
}
